
/* ==== FUN_00409f1c @ 00409f1c ==== 
 * signature: undefined __register FUN_00409f1c(undefined4 * param_1, undefined4 param_2, undefined4 param_3, double param_4)
 * body: 00409f1c-00409f5f
 */

void FUN_00409f1c(undefined4 *param_1,undefined4 param_2,undefined4 param_3,double param_4)

{
  ulonglong uVar1;
  int iVar2;
  undefined4 uVar3;
  int local_10;
  int iStack_c;
  
  uVar1 = (ulonglong)ROUND(param_4 * (double)DAT_0048217c);
  local_10 = (int)uVar1;
  iStack_c = (int)(uVar1 >> 0x20);
  if ((longlong)uVar1 < 0) {
    uVar1 = CONCAT44(-(uint)(local_10 != 0) - iStack_c,-local_10);
    uVar3 = (undefined4)(uVar1 % (ulonglong)DAT_00482180);
    iVar2 = -(int)(uVar1 / DAT_00482180);
  }
  else {
    iVar2 = (int)(uVar1 / DAT_00482180);
    uVar3 = (undefined4)(uVar1 % (ulonglong)DAT_00482180);
  }
  *param_1 = uVar3;
  param_1[1] = iVar2 + 0xa955a;
  return;
}


