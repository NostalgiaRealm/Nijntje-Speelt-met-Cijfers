
/* ==== FUN_00417d90 @ 00417d90 ==== 
 * signature: undefined __register FUN_00417d90(int param_1, int param_2)
 * body: 00417d90-00417dd2
 */

void FUN_00417d90(int param_1,int param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  
  pcStack_10 = (code *)0x417da2;
  FUN_00417d7c(param_1);
  pcStack_14 = thunk_FUN_00403bcc;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  pcStack_10 = (code *)&stack0xfffffffc;
  FUN_00417b54(*(int **)(param_1 + 4),param_2);
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_00417dda;
  pcStack_14 = (code *)0x417dd2;
  FUN_00417de0(param_1);
  return;
}


