
/* ==== FUN_004144ac @ 004144ac ==== 
 * signature: undefined __register FUN_004144ac(undefined4 param_1, undefined4 param_2, int * param_3)
 * body: 004144ac-0041454c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004144ac(undefined4 param_1,undefined4 param_2,int *param_3)

{
  undefined4 *in_FS_OFFSET;
  bool bVar1;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined1 *puStack_8;
  
  puStack_8 = &stack0xfffffffc;
  pcStack_c = thunk_FUN_00403bcc;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  bVar1 = _DAT_00484820 == 0;
  _DAT_00484820 = _DAT_00484820 + -1;
  if (bVar1) {
    FUN_00413fb8((VARIANTARG *)&DAT_00484800,param_2,param_3);
    DAT_00484810 = FUN_0040f568;
    DAT_00484814 = FUN_0040f10c;
    DAT_00484818 = FUN_0040f01c;
    DAT_0048481c = FUN_0040f10c;
    *(code **)PTR_DAT_004839fc = FUN_0040f868;
    *(code **)PTR_DAT_004837dc = FUN_00413cac;
    *(code **)PTR_DAT_00483a74 = FUN_0040fb7c;
    *(code **)PTR_DAT_00483bac = FUN_00412b44;
    *(code **)PTR_DAT_00483a90 = FUN_0041326c;
    InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_00484828);
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


