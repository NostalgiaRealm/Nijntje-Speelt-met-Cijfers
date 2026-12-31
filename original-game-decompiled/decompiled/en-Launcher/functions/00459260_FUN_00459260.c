
/* ==== FUN_00459260 @ 00459260 ==== 
 * signature: undefined __register FUN_00459260(void)
 * body: 00459260-0045929d
 */

void FUN_00459260(void)

{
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
  FUN_004060dc((undefined4 *)PTR_PTR_004837cc,(int *)&local_8);
  FUN_00457fe0(local_8);
  *in_FS_OFFSET = uStack_14;
  pcStack_c = FUN_004592a5;
  pcStack_10 = (code *)0x45929d;
  FUN_004041c8((int *)&local_8);
  return;
}


