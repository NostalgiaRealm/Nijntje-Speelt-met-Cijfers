
/* ==== FUN_00423675 @ 00423675 ==== 
 * signature: undefined __register FUN_00423675(int param_1, uint param_2, int param_3)
 * body: 00423675-00423677
 */

void FUN_00423675(int param_1,uint param_2,int param_3)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  undefined1 *puStack_1c;
  
  puStack_1c = (undefined1 *)0x423693;
  FUN_004178b4(*(int **)(param_1 + 4),param_3);
  pcStack_20 = thunk_FUN_00403918;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  puStack_1c = &stack0xfffffffc;
  FUN_004178b4(*(int **)(param_1 + 8),param_2 & 0xffff);
  *in_FS_OFFSET = uStack_24;
  FUN_004236d9();
  return;
}


