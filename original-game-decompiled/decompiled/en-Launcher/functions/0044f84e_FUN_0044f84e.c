
/* ==== FUN_0044f84e @ 0044f84e ==== 
 * signature: undefined __register FUN_0044f84e(int param_1)
 * body: 0044f84e-0044f8a8
 */

void FUN_0044f84e(int param_1)

{
  int *piVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_14;
  code *pcStack_10;
  code *pcStack_c;
  undefined4 *local_8;
  
  pcStack_c = (code *)&stack0xfffffffc;
  local_8 = (undefined4 *)0x0;
  pcStack_10 = thunk_FUN_00403bcc;
  uStack_14 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_14;
  if ((*(char *)(param_1 + 0x22f) == '\x01') && (*(char *)(param_1 + 0x57) != '\0')) {
    FUN_004060dc((undefined4 *)PTR_PTR_0048380c,(int *)&local_8);
    piVar1 = FUN_0040c080((int *)&DAT_0041560c,'\x01',local_8);
    FUN_00403c04((int)piVar1);
  }
  *in_FS_OFFSET = uStack_14;
  pcStack_c = FUN_0044f8b0;
  pcStack_10 = (code *)0x44f8a8;
  FUN_004041c8((int *)&local_8);
  return;
}


