
/* ==== FUN_00430f20 @ 00430f20 ==== 
 * signature: undefined __register FUN_00430f20(int param_1, int param_2, int * param_3)
 * body: 00430f20-00430fd4
 */

void FUN_00430f20(int param_1,int param_2,int *param_3)

{
  int *in_FS_OFFSET;
  undefined4 *puStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  undefined1 *local_c;
  undefined4 *local_8;
  
  pcStack_1c = (code *)&stack0xfffffffc;
  local_8 = (undefined4 *)0x0;
  local_c = (undefined1 *)0x0;
  pcStack_20 = thunk_FUN_00403bcc;
  puStack_24 = (undefined4 *)*in_FS_OFFSET;
  *in_FS_OFFSET = (int)&puStack_24;
  FUN_004041c8(param_3);
  if ((param_2 == 0) && (*(int *)(param_1 + 0x1c) != 0)) {
    (**(code **)(**(int **)(param_1 + 0x1c) + 0x10))(*(int **)(param_1 + 0x1c),&local_8);
  }
  else {
    FUN_00404260((int *)&local_8,param_2);
  }
  if ((local_8 == (undefined4 *)0x0) && (DAT_00484b2c != (int *)0x0)) {
    (**(code **)(*DAT_00484b2c + 0x20))(DAT_00484b2c,&local_8);
  }
  if (DAT_00484b2c != (int *)0x0) {
    (**(code **)(*DAT_00484b2c + 0x1c))(DAT_00484b2c,&local_c);
    pcStack_1c = (code *)local_c;
    pcStack_20 = (code *)&DAT_00430fec;
    puStack_24 = local_8;
    FUN_00404548((int *)&local_8,3);
  }
  FUN_0040421c(param_3,local_8);
  *in_FS_OFFSET = (int)puStack_24;
  pcStack_1c = FUN_00430fdc;
  pcStack_20 = (code *)0x430fd4;
  FUN_004041ec((int *)&local_c,2);
  return;
}


