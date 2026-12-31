
/* ==== FUN_00418b9e @ 00418b9e ==== 
 * signature: undefined __register FUN_00418b9e(int * param_1, int param_2, int param_3)
 * body: 00418b9e-00418b9f
 */

void FUN_00418b9e(int *param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_30;
  code *pcStack_2c;
  undefined1 *puStack_28;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  int iStack_c;
  int *piStack_8;
  
  pcStack_1c = (code *)&stack0xfffffffc;
  iStack_c = 0;
  pcStack_20 = thunk_FUN_00403bcc;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  piStack_8 = param_1;
  if (param_3 != param_2) {
    puStack_28 = (undefined1 *)0x418bcf;
    FUN_00418460(param_1);
    pcStack_2c = thunk_FUN_00403bcc;
    uStack_30 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_30;
    puStack_28 = &stack0xfffffffc;
    (**(code **)(*piStack_8 + 0xc))(piStack_8,param_2,&iStack_c);
    uVar1 = (**(code **)(*piStack_8 + 0x18))(piStack_8,param_2);
    (**(code **)(*piStack_8 + 0x48))(piStack_8,param_2);
    (**(code **)(*piStack_8 + 100))(piStack_8,param_3,iStack_c);
    *in_FS_OFFSET = uVar1;
    pcStack_2c = (code *)0x418c2b;
    uStack_30 = 0x418c23;
    FUN_0041851c(piStack_8);
    return;
  }
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_00418c48;
  pcStack_20 = (code *)0x418c40;
  FUN_004041c8(&iStack_c);
  return;
}


