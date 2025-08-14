#include <iostream>
#include <list>

using namespace std;

class YouTubeChannel {
private:
	string Name;
	string OwnerName;
	int SubscribersCount;
	list<string> PublishedVideoTitles;

public:
	YouTubeChannel(string name, string ownerName) {
		this->Name = name;
		this->OwnerName = ownerName;
		this->SubscribersCount = 0;
	}

	void Subscribe() {
		this->SubscribersCount++;
	}

	void Unsubscribe() {
		this->SubscribersCount--;
	}
};

int main()
{
	YouTubeChannel ytChannel("Paing", "Phyo");

	/*cout << "Name: " << ytChannel.Name << endl;
	cout << "Owner Name: " << ytChannel.OwnerName << endl;
	cout << "Subscribers Count: " << ytChannel.SubscribersCount << endl;

	for (string videoTitle : ytChannel.PublishedVideoTitles) {
		cout << videoTitle << endl;
	}*/
}