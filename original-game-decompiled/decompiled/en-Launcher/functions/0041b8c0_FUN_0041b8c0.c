
/* ==== FUN_0041b8c0 @ 0041b8c0 ==== 
 * signature: int __register FUN_0041b8c0(int param_1, undefined4 param_2, uint param_3)
 * body: 0041b8c0-0041b92a
 */

int FUN_0041b8c0(int param_1,undefined4 param_2,uint param_3)

{
  char cVar1;
  uint uVar2;
  int local_c;
  char local_8 [2];
  short local_6;
  
  uVar2 = FUN_0041c7b0(param_1,param_2,param_3);
  cVar1 = (char)uVar2;
  if (cVar1 == '\x02') {
    FUN_0041ad74(param_1,(undefined4 *)local_8,1);
    local_c = (int)local_8[0];
  }
  else if (cVar1 == '\x03') {
    FUN_0041ad74(param_1,(undefined4 *)&local_6,2);
    local_c = (int)local_6;
  }
  else if (cVar1 == '\x04') {
    FUN_0041ad74(param_1,&local_c,4);
  }
  else {
    FUN_0041a84c();
  }
  return local_c;
}


