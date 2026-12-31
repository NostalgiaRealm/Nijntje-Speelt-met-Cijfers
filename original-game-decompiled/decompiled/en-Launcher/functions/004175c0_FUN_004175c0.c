
/* ==== FUN_004175c0 @ 004175c0 ==== 
 * signature: undefined __register FUN_004175c0(undefined * param_1, HMODULE param_2, undefined4 * param_3)
 * body: 004175c0-00417633
 */

void FUN_004175c0(undefined *param_1,HMODULE param_2,undefined4 *param_3)

{
  LPCSTR lpName;
  HRSRC pHVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uVar4;
  LPCSTR lpType;
  
  if (param_2 == (HMODULE)0x0) {
    param_2 = DAT_00484668;
  }
  lpType = (LPCSTR)0xa;
  lpName = FUN_00404688(param_1);
  pHVar1 = FindResourceA(param_2,lpName,lpType);
  if (pHVar1 != (HRSRC)0x0) {
    piVar2 = FUN_0041a010((int *)&PTR_FUN_00415e7c,'\x01',param_2,(LPCSTR)0xa,param_1);
    uVar4 = *in_FS_OFFSET;
    *in_FS_OFFSET = &stack0xffffffe0;
    uVar3 = FUN_004199e0((int)piVar2,(int *)*param_3);
    *param_3 = uVar3;
    *in_FS_OFFSET = uVar4;
    FUN_00403478(piVar2);
    return;
  }
  return;
}


