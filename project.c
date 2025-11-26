#include <stdio.h>
#include <string.h>
#include <ctype.h>
#define MAX_ACCOUNT 100

struct Account {
	char accountId[20];
	char fullName[50];
	char phone[15];
	double balance;
	int status;
};

struct Account accountList[MAX_ACCOUNT] = {		// Danh sach tai khoan
	{"01", "Duong Van Y", "0385938494", 500.000, 1},
	{"02", "Le Thi E", "0983495876", 400.000, 1},
	{"03", "Vuong Thi Z", "0978746793", 0.000, 0},
	{"04", "Ta Thi AD", "0912345678", 1500.000, 1},
	{"05", "Tran Van D", "0905123456", 2300.000, 1},
	{"06", "Dang Van H", "0987654321", 120.000, 1},
	{"07", "Chu Van S", "0932456789", 340.000, 1},
	{"08", "Pham Van F", "0923456789", 760.000, 1},
	{"09", "Quach Van AC", "0945678123", 540.000, 1},
	{"10", "Nguyen Van C", "0919785643", 1200.000, 1},
	{"11", "Mai Thi T", "0931234567", 990.000, 1},
	{"12", "Phung Van AA", "0962345678", 3500.000, 1},
	{"13", "Vu Thi L", "0978765432", 100.000, 0},
	{"14", "Dao Van K", "0913456782", 890.000, 1},
	{"15", "Hoang Thi G", "0952346789", 440.000, 1},
	{"16", "Ly Van Q", "0981122334", 210.000, 1},
	{"17", "Ton Thi X", "0935544332", 530.000, 1},
	{"18", "Bao Thi AB", "0907788996", 760.000, 0},
	{"19", "Phan Thi N", "0946677885", 150.000, 1},
	{"20", "Nguyen Van A", "0939988776", 280.000, 1},
	{"21", "Duong Thi R", "0972233445", 830.000, 1},
	{"22", "Ngo Thi P", "0903344556", 600.000, 1},
	{"23", "La Van W", "0915566778", 720.000, 1},
	{"24", "Do Van U", "0934433221", 190.000, 0},
	{"25", "Trinh Van M", "0956677889", 890.000, 1},
	{"26", "Nguyen Van B", "0941122334", 770.000, 1},
	{"27", "Bui Thi I", "0988877665", 1100.000, 1},
	{"28", "Duong Thi R", "0912233445", 640.000, 1},
	{"29", "Vo Van O", "0925566778", 540.000, 1},
	{"30", "Trieu Van AE", "0966677889", 3000.000, 1}

};
int accountSize = 30;

// Nguyen mau ham
void printMenu();
void addAccount();
void updateInfor();
void lockAccount();
void searchAccount();
void showAccPaginate();
void sortAccounts();

int main() {
	int choice;

	while (1) {
		printMenu();
		printf("Nhap lua chon cua ban: ");
		scanf("%d", &choice);
		getchar();

		switch (choice) {
			case 1:
				addAccount();
				break;
			case 2:
				updateInfor();
				break;
			case 3:
				lockAccount();
				break;
			case 4:
				searchAccount();
				break;
			case 5:
				showAccPaginate();
				break;
			case 6:
				sortAccounts();
				break;
			case 9:
				printf("Thoat chuong trinh!\n");
				return 0;
			default:
				printf("Lua chon khong hop le. Vui long chon lai (1-9).\n");
		}
	}
	return 0;
}

void printMenu() {
	printf("+--------------- Mini Banking System ---------------+\n");
	printf("|1. Them moi tai khoan                              |\n");
	printf("|2. Cap nhat thong tin                              |\n");
	printf("|3. Quan ly trang thai                              |\n");
	printf("|4. Tra cuu                                         |\n");
	printf("|5. Danh sach                                       |\n");
	printf("|6. Sap xep danh sach                               |\n");
	printf("|7. Giao dich chuyen khoan                          |\n");
	printf("|8. Lich su giao dich                               |\n");
	printf("|9. Thoat chuong trinh                              |\n");
	printf("+---------------------------------------------------+\n");
}

// Them moi tai khoan
void addAccount() {
	if (accountSize >= MAX_ACCOUNT) {	//kiem tra mang day hay ch
		printf("Danh sach da day, khong the them!\n");
		return;
	}


	while (1) {
		printf("Nhap Ma ID: ");
		fgets(accountList[accountSize].accountId, sizeof(accountList[accountSize].accountId), stdin);
		accountList[accountSize].accountId[strcspn(accountList[accountSize].accountId, "\n")] = '\0';

		if (strlen(accountList[accountSize].accountId) == 0) {
			printf("Vui long nhap ID !!!\n");
			continue;
		}

		int exist = 0;	//kiem tra ton tai
		for (int i = 0; i < accountSize; i++) {
			if (strcmp(accountList[accountSize].accountId, accountList[i].accountId) == 0) {
				exist = 1;
				break;
			}
		}
		if (exist) {
			printf("Ma ID da ton tai - Vui long nhap lai!!!\n");
			continue;
		}
		break;
	}

	while (1) {
		printf("Nhap Ho va Ten: ");
		fgets(accountList[accountSize].fullName, sizeof(accountList[accountSize].fullName), stdin);
		accountList[accountSize].fullName[strcspn(accountList[accountSize].fullName, "\n")] = '\0';
		// Kiem tra rong
		if (strlen(accountList[accountSize].fullName) == 0) {
			printf("Ho va ten khong duoc rong!!!\n");
			continue;
		}
		break;
	}

	while (1) {
		printf("Nhap SDT: ");
		fgets(accountList[accountSize].phone, sizeof(accountList[accountSize].phone), stdin);
		accountList[accountSize].phone[strcspn(accountList[accountSize].phone, "\n")] = '\0';

		if (strlen(accountList[accountSize].phone) != 10) { // nhap sdt dung 10 so
			printf("SDT khong hop le!\n");
			continue;
		}
		break;
	}

	accountList[accountSize].balance = 0;	//them tai khoan so du mac dinh = 0
	accountList[accountSize].status = 1;
	accountSize++;

	printf("Da them thanh cong !!!\n");
}

// Cap nhat thong tin
void updateInfor() {
	char id[20];
	int found = -1;

	// nhap id
	while (1) {
		printf("Nhap Ma ID can cap nhat: ");
		fgets(id, sizeof(id), stdin);
		id[strcspn(id, "\n")] = '\0';

		for (int i = 0; i < accountSize; i++) {
			if (strcmp(id, accountList[i].accountId) == 0) {
				found = i;
				break;
			}
		}

		if (found == -1) {
			printf("Khong tim thay tai khoan!!!\n");
			continue;
		}
		break;
	}

	printf("\n+-------------------------------- Thong tin hien tai --------------------------------+\n");
	printf("\n+----------+------------------------------+----------+--------------------+----------+\n");
	printf("|%-10s|%-30s|%-10s|%-20s|%-10s|\n","Ma ID","Ho va Ten","SDT","So du tai khoan","Trang thai");
	printf("+----------+------------------------------+----------+--------------------+----------+\n");
	printf("|%-10s|%-30s|%-10s|%-20.3f|%-10s|\n",
	       accountList[found].accountId,
	       accountList[found].fullName,
	       accountList[found].phone,
	       accountList[found].balance,
	       accountList[found].status == 1? "Active" : "Locked");
	printf("+----------+------------------------------+----------+--------------------+----------+\n");

	// Nhap ten
	char newName[50];
	printf("Nhap Ho va Ten moi: ");
	fgets(newName, sizeof(newName), stdin);
	newName[strcspn(newName, "\n")] = '\0';

	if (strlen(newName) > 0) {
		strcpy(accountList[found].fullName, newName);
	}

	// Nhap sdt
	while (1) {
		printf("Nhap SDT moi: ");
		char newPhone[15];
		fgets(newPhone, sizeof(newPhone), stdin);
		newPhone[strcspn(newPhone, "\n")] = '\0';

		// bo trong
		if (strlen(newPhone) == 0) {
			break;
		}

		if (strlen(newPhone) < 10) {
			printf("SDT khong hop le!\n");
			continue;
		}

		// Kiem tra trung lap
		int duplicate = 0;
		for (int i = 0; i < accountSize; i++) {
			if (i != found && strcmp(newPhone, accountList[i].phone) == 0) {
				duplicate = 1;
				break;
			}
		}

		if (duplicate) {
			printf("SDT bi trung - Vui long nhap lai!\n");
			continue;
		}

		strcpy(accountList[found].phone, newPhone); //thoa man cac dkien thi gan
		break;
	}

	printf("Cap nhat thanh cong!!!\n");
}


// Khoa tai khoan
void lockAccount() {
	char id[20];
	int found = -1;

	while (1) {
		printf("Nhap Ma ID can khoa: ");
		fgets(id, sizeof(id), stdin);
		id[strcspn(id, "\n")] = '\0';

		for (int i = 0; i < accountSize; i++) {
			if (strcmp(id, accountList[i].accountId) == 0) {
				found = i;
				break;
			}
		}

		if (found == -1) {
			printf("Khong tim thay tai khoan!!!\n");
			continue;
		}
		break;
	}

	printf("\n+-------------------------------- Thong tin hien tai --------------------------------+\n");
	printf("\n+----------+------------------------------+----------+--------------------+----------+\n");
	printf("|%-10s|%-30s|%-10s|%-20s|%-10s|\n","Ma ID","Ho va Ten","SDT","So du tai khoan","Trang thai");
	printf("+----------+------------------------------+----------+--------------------+----------+\n");
	printf("|%-10s|%-30s|%-10s|%-20.3f|%-10s|\n",
	       accountList[found].accountId,
	       accountList[found].fullName,
	       accountList[found].phone,
	       accountList[found].balance,
	       accountList[found].status == 1 ? "Active" : "Locked");
	printf("+----------+------------------------------+----------+--------------------+----------+\n");

	char confirm; // xac nhan muon khoa hay khong
	printf("Xac nhan khoa(Y/N)?: ");
	scanf("%c", &confirm);
	getchar();
	if (confirm == 'Y' || confirm == 'y') {
		accountList[found].status = 0;
		printf("Khoa tai khoan thanh cong!!!\n");
	} else if (confirm == 'N' || confirm == 'n') {
		printf("Huy thao tac.\n");
	} else {
		printf("Sai cu phap - Vui long nhap lai!\n");
	}
}

// Tim tai khoan
void searchAccount() {
	char keyword[50];
	char lowerKeyword[50];
	char lowerName[50];
	int found = 0;

	printf("Nhap Ma ID hoac Ho Ten: ");
	fgets(keyword, sizeof(keyword), stdin);
	keyword[strcspn(keyword, "\n")] = '\0';

	// Chuyen keyword sang chu thuong
	strcpy(lowerKeyword, keyword);
	for (int i = 0; lowerKeyword[i]; i++) {
		lowerKeyword[i] = tolower(lowerKeyword[i]);
	}

	printf("+----------+------------------------------+----------+--------------------+----------+\n");
	printf("|%-10s|%-30s|%-10s|%-20s|%-10s|\n",
	       "Ma ID","Ho va Ten","SDT","So du tai khoan","Trang thai");

	for (int i = 0; i < accountSize; i++) {

		int match = 0; // Reset moi vong lap

		// Kiem tra theo ID
		if (strstr(accountList[i].accountId, keyword) != NULL) {
			match = 1;
		}

		// Kiem tra theo ten
		if (!match) {
			strcpy(lowerName, accountList[i].fullName);
			for (int i = 0; lowerName[i]; i++) {
				lowerName[i] = tolower(lowerName[i]);
			}
			if (strstr(lowerName, lowerKeyword) != NULL) {
				match = 1;
			}
		}

		// In ket qua
		if (match) {
			found = 1;
			printf("+----------+------------------------------+----------+--------------------+----------+\n");
			printf("|%-10s|%-30s|%-10s|%-20.2lf|%-10s|\n",
			       accountList[i].accountId,
			       accountList[i].fullName,
			       accountList[i].phone,
			       accountList[i].balance,
			       accountList[i].status == 1 ? "Active" : "Locked");
		}
	}

	if (!found) {
		printf("Khong co ket qua phu hop !!!\n");
	}
}

// Hien thi danh sach tai khoan
void showAccPaginate() {
	int page_number = 1;
	int page_size =10;
	// Tinh tong so trang
	int kq = accountSize/page_size;
	int total_pages = (accountSize % page_size == 0)? kq : kq+1;

	while (1) {
		printf("Moi ban chon so trang can xem (1-%d) : ", total_pages);
		scanf("%d", &page_number);
		// kiem tra dieu kien

		// Tinh vi tri bat dau va ket thuc
		int start = (page_number-1)*page_size;
		int end = start + page_size;
		printf("\n+--------------------------------------Trang %d/%d-------------------------------------+\n",page_number,total_pages);
		printf("\n+----------+------------------------------+----------+--------------------+----------+\n");
		printf("|%-10s|%-30s|%-10s|%-20s|%-10s|\n","Ma ID","Ho va Ten","SDT","So du tai khoan","Trang thai");
		for (int i = start; i < end && i < accountSize; i++) {
			printf("|%-10s|%-30s|%-10s|%-20.2lf|%-10s|\n",
			       accountList[i].accountId,
			       accountList[i].fullName,
			       accountList[i].phone,
			       accountList[i].balance,
			       accountList[i].status == 1 ? "Active" : "Locked");
		}
		printf("+----------+------------------------------+----------+--------------------+----------+\n");
		fflush(stdin);
		printf("Ban co muon thoat hay ko (y/n): ");
		char ch = getchar();
		if (ch == 'y' || ch == 'Y') {
			break;
		}
	}
}
// Sap xep tai khoan
void sortAccounts() {
	if (accountSize == 0) {
		printf("Khong co du lieu de sap xep!\n");
		return;
	}
	// 2 lua chon
	int choice;
	printf("1. Sap xep theo so du (giam dan)\n");
	printf("2. Sap xep theo ten (A-Z)\n");
	printf("Nhap lua chon: ");
	scanf("%d", &choice);
	getchar();

	switch (choice) {
		case 1:
			for (int i = 0; i < accountSize - 1; i++) {
				for (int j = i + 1; j < accountSize; j++) {
					if (accountList[i].balance < accountList[j].balance) {
						struct Account temp = accountList[i];
						accountList[i] = accountList[j];
						accountList[j] = temp;
					}
				}
			}
			printf("Da sap xep theo so du giam dan!\n");
			break;
		case 2:
			for (int i = 0; i < accountSize - 1; i++) {
				for (int j = i + 1; j < accountSize; j++) {
					if (strcmp(accountList[i].fullName, accountList[j].fullName) > 0) {
						struct Account temp = accountList[i];
						accountList[i] = accountList[j];
						accountList[j] = temp;
					}
				}
			}
			printf("Da sap xep theo ten A-Z!\n");
			break;
		default:
			printf("Lua chon khong hop le!\n");
			return;
	}
	printf("Da sap xep xong! Chon lua chon 5 de xem danh sach! \n");
}




