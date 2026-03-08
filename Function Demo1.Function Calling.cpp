double functionM(void);
int functionN(int n, double x);
double functionO(double, int, double, int);
double functionP(int a, int n, int b, int c);
 
int main(void) {
  	int a, b, c, d, e;
  	double r, s, t, u, v;
  	//function calling (a-k)
}
a)  functionM(); // ไม่มีข้อผิดพลาด
b)  a = functionM(); // a int -> functionM double
c)  b = functionN(a, b); // ไม่มีข้อผิดพลาด int->double
d)  r = functionO(r,a,s,b); // ไม่มีข้อผิดพลาด
e)  s = functionP(a,b,c,d,e); // พารามิเตอร์เกิน
f)  u = functionM(); // ไม่มีข้อผิดพลาด
g)  c = d + functionN(r,s); // d ยังไม่ได้รับค่า
h)  t = s * functionO(r, a, r, a); // ไม่มีข้อผิดพลาด
i)  a = v + functionP(r, s, t, t); // functionP รับพารามิเตอร์เป็น int
j)  functionP(functionN(a, a), s, t, t+r); // s,t,t+r เป็น double ต้องเป็น int ก่อน
k)  v = functionP(functionN(a, a), s, t, t+r); // s,t,t+r เป็น double ต้องเป็น int ก่อน


