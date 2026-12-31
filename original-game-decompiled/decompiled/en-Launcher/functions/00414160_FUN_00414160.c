
/* ==== FUN_00414160 @ 00414160 ==== 
 * signature: undefined __register FUN_00414160(int * param_1, char param_2)
 * body: 00414160-004141c2
 */

void FUN_00414160(int *param_1,char param_2)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_18;
  
  piVar2 = FUN_00403804(param_1,param_2);
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00484828);
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_18;
  if (*(ushort *)(piVar2 + 1) != 0) {
    *(undefined4 *)(DAT_00484824 + -0x400 + (uint)*(ushort *)(piVar2 + 1) * 4) = DAT_00482328;
  }
  *in_FS_OFFSET = uVar1;
  uStackY_18 = 0x4141c2;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00484828);
  return;
}


