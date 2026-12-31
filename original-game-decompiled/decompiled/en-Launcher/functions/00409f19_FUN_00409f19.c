
/* ==== FUN_00409f19 @ 00409f19 ==== 
 * signature: undefined __register FUN_00409f19(undefined4 * param_1, undefined4 param_2, undefined4 param_3, double param_4)
 * body: 00409f19-00409f1b
 */

void FUN_00409f19(undefined4 *param_1,undefined4 param_2,undefined4 param_3,double param_4)

{
  ulonglong uVar1;
  int iVar2;
  undefined4 uVar3;
  int iStack_10;
  int iStack_c;
  
  uVar1 = (ulonglong)ROUND(param_4 * (double)DAT_0048217c);
  iStack_10 = (int)uVar1;
  iStack_c = (int)(uVar1 >> 0x20);
  if ((longlong)uVar1 < 0) {
    uVar1 = CONCAT44(-(uint)(iStack_10 != 0) - iStack_c,-iStack_10);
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


