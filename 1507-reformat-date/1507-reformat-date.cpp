class Solution {
public:
    string number(string month) {
        if (month == "Jan") {
            return "01";
        }
        if (month == "Feb") {
            return "02";
        }
        if (month == "Mar") {
            return "03";
        }
        if (month == "Apr") {
            return "04";
        }
        if (month == "May") {
            return "05";
        }
        if (month == "Jun") {
            return "06";
        }
        if (month == "Jul") {
            return "07";
        }
        if (month == "Aug") {
            return "08";
        }
        if (month == "Sep") {
            return "09";
        }
        if (month == "Oct") {
            return "10";
        }
        if (month == "Nov") {
            return "11";
        }
        return "12";
    }

    string reformatDate(string date) {
        string day(2, '0');
        string month;
        string year;
        int n = date.length();
        for (int i = n - 8; i < n - 5; i++) {
            month.push_back(date[i]);
        }
        for (int i = n - 4; i < n; i++) {
            year.push_back(date[i]);
        }
        if (isdigit(date[1])) {
            day[0] = date[0];
            day[1] = date[1];
        } else {
            day[1] = date[0];
        }
        return year + "-" + number(month) + "-" + day;
    }
};