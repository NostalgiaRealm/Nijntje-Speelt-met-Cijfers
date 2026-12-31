
/* ==== FUN_00417cf4 @ 00417cf4 ==== 
 * signature: undefined __register FUN_00417cf4(int param_1, int param_2)
 * body: 00417cf4-00417d6f
 */

void FUN_00417cf4(int param_1,int param_2)

{
  int iVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  
  pcStack_10 = (code *)0x417d06;
  FUN_00417d7c(param_1);
  pcStack_14 = thunk_FUN_00403bcc;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  pcStack_10 = (code *)&stack0xfffffffc;
  if (*(char *)(param_1 + 0x20) != '\x01') {
    pcStack_10 = (code *)&stack0xfffffffc;
    iVar1 = FUN_00417a6c(*(int *)(param_1 + 4),param_2);
    if (iVar1 != -1) {
      if (*(char *)(param_1 + 0x20) == '\x02') {
        FUN_0041799c(**(undefined4 **)(param_1 + 4),(undefined4 *)PTR_PTR_00483960,param_2);
      }
      goto LAB_00417d5a;
    }
  }
  FUN_004178b4(*(int **)(param_1 + 4),param_2);
LAB_00417d5a:
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_00417d77;
  pcStack_14 = (code *)0x417d6f;
  FUN_00417de0(param_1);
  return;
}


