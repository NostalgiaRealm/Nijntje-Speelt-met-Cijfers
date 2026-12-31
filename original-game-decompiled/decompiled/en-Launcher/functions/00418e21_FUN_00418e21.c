
/* ==== FUN_00418e21 @ 00418e21 ==== 
 * signature: undefined __register FUN_00418e21(int * param_1, char * param_2)
 * body: 00418e21-00418e23
 */

void FUN_00418e21(int *param_1,char *param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  int iStack_8;
  
  pcStack_14 = (code *)&stack0xfffffffc;
  iStack_8 = 0;
  pcStack_18 = thunk_FUN_00403bcc;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  FUN_004043c0(&iStack_8,param_2);
  (**(code **)(*param_1 + 0x2c))(param_1,iStack_8);
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_00418e6e;
  pcStack_18 = (code *)0x418e66;
  FUN_004041c8(&iStack_8);
  return;
}


