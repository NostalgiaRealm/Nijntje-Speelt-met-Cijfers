
/* ==== FUN_00413fe8 @ 00413fe8 ==== 
 * signature: undefined __register FUN_00413fe8(void)
 * body: 00413fe8-00414048
 */

void FUN_00413fe8(void)

{
  int *piVar1;
  int iVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_18;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00484828);
  uStackY_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_18;
  iVar2 = FUN_00405398(DAT_00484824);
  iVar2 = iVar2 + -1;
  if (-1 < iVar2) {
    do {
      piVar1 = *(int **)(DAT_00484824 + iVar2 * 4);
      if (piVar1 != DAT_00482328) {
        FUN_00403478(piVar1);
      }
      iVar2 = iVar2 + -1;
    } while (iVar2 != -1);
  }
  *in_FS_OFFSET = uStackY_18;
  uStackY_18 = 0x414048;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00484828);
  return;
}


