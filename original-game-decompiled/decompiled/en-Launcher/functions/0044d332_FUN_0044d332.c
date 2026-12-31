
/* ==== FUN_0044d332 @ 0044d332 ==== 
 * signature: bool __register FUN_0044d332(HWND param_1, uint param_2)
 * body: 0044d332-0044d333
 */

bool FUN_0044d332(HWND param_1,uint param_2)

{
  int iVar1;
  
  iVar1 = DAT_00482d24;
  SendMessageA(param_1,param_2 & 0xffff,0,0);
  return iVar1 == DAT_00482d24;
}


