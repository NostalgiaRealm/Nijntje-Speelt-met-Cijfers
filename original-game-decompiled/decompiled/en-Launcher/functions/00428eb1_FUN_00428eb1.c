
/* ==== FUN_00428eb1 @ 00428eb1 ==== 
 * signature: undefined __register FUN_00428eb1(int * param_1, int * param_2, int * param_3)
 * body: 00428eb1-00428eb3
 */

void FUN_00428eb1(int *param_1,int *param_2,int *param_3)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  int *piStack_10;
  int *piStack_c;
  int *piStack_8;
  
  pcStack_20 = (code *)&stack0xfffffffc;
  piStack_c = (int *)0x0;
  piStack_10 = (int *)0x0;
  pcStack_24 = thunk_FUN_00403bcc;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  piStack_8 = param_3;
  piVar1 = FUN_00428e04((int *)FUN_00428b70,'\x01',param_2);
  piVar1[2] = param_1[7];
  FUN_00427f78((int *)param_1[4],((int *)param_1[4])[2],(int)piVar1);
  (**(code **)(*param_2 + 0x24))(param_2,piVar1[2]);
  FUN_00405c18((int *)&piStack_c);
  uVar2 = FUN_0040dc38(param_2);
  if ((char)uVar2 != '\0') {
    piVar1 = FUN_00428e04((int *)FUN_00428b70,'\x01',piStack_c);
    piVar1[2] = param_1[7];
    FUN_00427f78((int *)param_1[5],((int *)param_1[5])[2],(int)piVar1);
  }
  FUN_00405c18((int *)&piStack_10);
  uVar2 = FUN_0040dc38(param_2);
  if ((char)uVar2 != '\0') {
    piVar1 = FUN_00428e04((int *)FUN_00428b70,'\x01',piStack_10);
    piVar1[2] = param_1[7];
    FUN_00427f78((int *)param_1[6],((int *)param_1[6])[2],(int)piVar1);
  }
  param_1[7] = param_1[7] + 1;
  if (param_1 != (int *)0x0) {
    param_1 = param_1 + 2;
  }
  FUN_00405c5c(piStack_8,param_1);
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_00428fbc;
  pcStack_24 = (code *)0x428fac;
  FUN_00405c18((int *)&piStack_10);
  pcStack_24 = (code *)0x428fb4;
  FUN_00405c18((int *)&piStack_c);
  return;
}


