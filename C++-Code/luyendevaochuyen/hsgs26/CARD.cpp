/* Cre by:LeMinh

================================================
       /〵_/〵                         /〵_/〵
       (˚ˎ 。7      MinhTryHard       (˚⩊。)
       |、˜〵       Never-Give-Up     〵>D<〵
       じしˍ,)ノ..                     じしˍ,)ノ
================================================

*/
#include <bits/stdc++.h>
#define ll long long
#define ull unsigned long long
#define pii pair<int, int>
#define pll pair<long long, long long>
#define vi vector<int>
#define fi first
#define se second
#define pb push_back
#define ppb pop_back
#define eb emplace_back
#define all(x) (x).begin(), (x).end()
#define sz(x) (int)(x).size()
#define fii for(int i = 1; i <= n; ++i)
#define rep(i, n) for(int i = 0; i < (n); ++i)
#define ford(i, a, b) for(int i = (a); i >= (b); --i)
#define FOR(i, a, b) for(int i = (a); i <= (b); ++i)
#define maxn 1000005
#define ms(a, x) memset(a, x, sizeof(a))
using namespace std;
const int INF = 1e9 + 7;
const ll INFLL = 1e18 + 7;
const int MOD = 1e9 + 7;
int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    if (fopen("TASK.INP", "r")) {
        freopen("TASK.INP", "r", stdin);
        freopen("TASK.OUT", "w", stdout);
    }
    bool check = 0;
    int n;
    cin >> n;
    vi a(n+5),b;
    fii 
    {
        check = 0;
        cin >> a[i];
        while(!b.empty()&&a[i] > b.back()) b.ppb();
        if(!b.empty()&&a[i] == b.back()) 
        {
            b.ppb();
            check = 1;
        }
        if(!check) b.pb(a[i]);
    }
    if(!b.empty()) cout << b.back();
    else cout << 0;
    return 0;
}
// Make with my ❤ pls AC

/*

     へ へ   ♡  /〵/、
    ૮^•༚•  ྀི)     ('ᆽ'7
    / ⁻  ៸|      |、⁻〵
乀 ( ˍ,ل ل      じしˍ,)ノ

*/
/* mà tôi đang muốn nói đến tư tưởng của Phương Đông hay là của Việt Nam.Vào những năm 1600 Phương tây họ đã phát hiện ra châu mỹ cùng thời điểm đó ở VN ta vẫn còn những cuộc chiến tranh triền miên.Những năm 1800 Phương tây đang tiến bước với những phát minh vĩ đại thắp sáng con phố thì VN ta vẫn đang học văn tôn sư trọng đạo.Lối đi,đường lối cả 2 không sai. 1 bên đề cao sự mới mẻ,khám phá không ngại thất bại nhưng Thomas Edison Thất bại rất nhiều. Ngược lại ở VN ta lại quá đề cao tình thành công khi chỉ cần thất bại 1 lần có thể coi là thất bại cả đời.Tiếp theo kì thi THPTQG ở Việt Nam đc coi là 1 trg số những kì thi khốc liệt nhất t/g từ đó có thể thấy VN học rất nhiều và rất nhiều người giỏi nhưng vì sao không ai ở VN đc như Steve Jobs đó là do tư bản. Cùng 1 Job ở VN có thể chỉ đc trả 1000$ nhưng cùng Job đấy bên Mỹ có thể trả 10k $ mắc gì người ta phải ở VN làm? Đây là vấn đề chảy máu chất xám khi đầu tạo người giỏi nhưng lại không trả tiền tương xứng với số tiền,công sức họ bỏ ra sẽ gây ra tình trạng này. Lí tưởng phát triển của 2 phe hoàn toàn khác nhau mắc gì ta phải tạo ra 1 Steve Jobs thứ 2? đấy chỉ là bản copy nhái để thực sư tạo ra 1 Steve Jobs ta cần dùng công thức của riêng mình. Khi mà nhà nước giải quyết Vđ chảy máu chất xám thì hãy mơ đễn việc tạo ra Steve Jobs vì có tạo ra thì Steve Jobs đấy chắc gì gắn bó với chung ta hay lại ra nc ngoài? Sau khi giải quyết tình trạng chảy máu chất xám thì ta cần thay đổi tư duy, Steve Jobs không ph thiên ra sinh ra mà ông ấy dám thử những điều chx ai dám làm,Thất bại thì coi đấy là nguyên liệu tạo ra công thức đấy thành công,thành công thì coi nó là bệ phóng để đến nắc thang cao hơn! Ta cần định nghĩa lại sự thất bại không là kết thúc mà là khởi đầu 1 chương mới.Chúng ta có Bphone rất theo lí tưởng này nhưng vì 1 số lí do mà Bphone đã thất bại. 1 lần nữa xin khẳng định để có Steve Jobs VN t cần làm rất nhiều thứ*/