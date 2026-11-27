#include<iostream>
#include<vector>
using namespace std;


class Book {
    public:
       int bookId ;
       string title ;
       string authName ;
       bool Isavailble ;

    Book(int bookId , string title , string authName){
        this->bookId = bookId;
        this->authName = authName;
        Isavailble = true;
        this->title = title ;
    }   
    int getBookId() const {
        return bookId;
    }
    void issueBook() {
        Isavailble = false;
    }

    void returnBook() {
        Isavailble = true;
    }

    void display() const {
        cout << "ID: " << bookId
             << " | Title: " << title
             << " | Author: " << authName
             << " | Available: "
             << (Isavailble ? "Yes" : "No")
             << endl;
    }
    bool getAvailability() const {
        return Isavailble;
    }
}; 

class Member{
    private:
      vector<int> borrowBooks ;
      int memberID ;
      string name ;

    public:
       Member(int memberId, string name){
            this->name = name ;
            this->memberID = memberID ;
       } 
       
    void borrowBook(int bookId) {
        borrowBooks.push_back(bookId);
    }  
    
    
    bool hasBook(int bookId){
        for(int i = 0 ; i<borrowBooks.size(); i++){
            if(bookId == borrowBooks[i] ){
                cout << "has" << endl;
                return true ;
            }
        }
        return false;
    }

    void returnBook(int bookId) {
        for (int i = 0; i < borrowBooks.size(); i++) {
            if (borrowBooks[i] == bookId) {
                borrowBooks.erase(borrowBooks.begin() + i);
                return;
            }
        }
    }
};

class Library{
    private:
       vector<Book> books;
    public:
     void addBook(Book b){
          books.push_back(b);
          cout << "book added " << endl;
    }

    void display(){
        for(auto &x : books){
            x.display();
        }
    }
    void issueBook(int bookId, Member &member){
            for(auto &b : books){
                 if(b.getBookId() == bookId){
                    // check for availbility

                    if(b.getAvailability()){
                        b.issueBook();
                        
                        member.borrowBook(bookId);
                         cout << "Book issued successfully!" << endl;
                    }
                    
                          else {
                    cout << "Book is already issued!" << endl;
                }

                    
                    
                 }
                return  ;
            }
    }
    void returnBook(int bookId , Member &member){
            for(auto &b : books){
                if(b.getBookId()==bookId){
                     if (!member.hasBook(bookId)) {
                    cout << "This member has not borrowed this book!" << endl;
                    return;
                }
                  b.returnBook();
                  member.returnBook(bookId);
                 cout << "Book returned successfully!" << endl;
                  return;
                }
            }
    }
};


int main(){
    Library library;

     Member m1(101, "Rahul");
     Book b1(1, "C++ Programming", "Bjarne");
     Book b2(2, "Clean Code", "Robert Martin");
     Book b3(3, "Design Patterns", "Gang of Four");

     library.addBook(b1);
     library.addBook(b2);
     library.addBook(b3);

    m1.borrowBook(2);
    m1.hasBook(2);
    library.returnBook(2,m1);
    library.returnBook(2,m1);


}