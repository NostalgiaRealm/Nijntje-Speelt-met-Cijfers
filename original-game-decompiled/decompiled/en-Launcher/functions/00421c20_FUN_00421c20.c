
/* ==== FUN_00421c20 @ 00421c20 ==== 
 * signature: undefined __register FUN_00421c20(void)
 * body: 00421c20-00421c69
 */

void FUN_00421c20(void)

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
  FUN_004060dc((undefined4 *)PTR_PTR_00483830,(int *)&local_8);
  piVar1 = FUN_0040c080((int *)&DAT_004155b0,'\x01',local_8);
  FUN_00403c04((int)piVar1);
  *in_FS_OFFSET = uStack_14;
  pcStack_c = FUN_00421c71;
  pcStack_10 = (code *)0x421c69;
  FUN_004041c8((int *)&local_8);
  return;
}


