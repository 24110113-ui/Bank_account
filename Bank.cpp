#include<bits/stdc++.h>

using namespace std;

class Account{
	protected:
		string accountnumber;
		string owner;
		string balance;
	public:
		//getter
		string getaccountnumber(){return accountnumber;}
		string getowner(){return owner;}
		string getbalance(){return balance;}
		//setter
		void setaccountnumber(string _accountnumber){accountnumber = _accountnumber;}
		void setowner(string _owner){owner = _owner;}
		void setbalance(string _balance){balance = _balance;}
};

class Customer{
	protected:
		string name;
	    string id;
	    string ownedaccount;
	public:
		//getter
		string getname(){return name;}
		string getid(){return id;}
		string getownedaccount(){return ownedaccount;}
		//setter
		void setname(string _name){name = _name;}
		void setid(string _id){id = _id;}
		void setownedaccount(string _ownedaccount){ownedaccount = _ownedaccount;}
};

class Transaction{
	protected:
		string amount;
	    string type;
	    string date;
	public:
		//getter
		string getamount(){return amount;}
		string gettype(){return type;}
		string getdate(){return date;}
		//setter
		void setamount(string _amount){amount = _amount;}
		void settype(string _type){type = _type;}
		void setdate(string _date){date = _date;}
};

class SavingAccount{
	protected:
		
};

int main(){
}
