
/* ==== FUN_004511d6 @ 004511d6 ==== 
 * signature: undefined __register FUN_004511d6(int * param_1, int * param_2, undefined4 param_3)
 * body: 004511d6-004511d7
 */

void FUN_004511d6(int *param_1,int *param_2,undefined4 param_3)

{
  code *pcVar1;
  char cVar2;
  int *piVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 uVar4;
  undefined4 extraout_EDX_02;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  undefined4 *puStack_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  puStack_8 = (undefined4 *)0x0;
  pcStack_1c = thunk_FUN_00403bcc;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  if (param_2 == (int *)param_1[0x88]) goto LAB_0045126a;
  uVar4 = 0;
  pcVar1 = (code *)&stack0xfffffffc;
  if (param_2 == (int *)0x0) goto LAB_00451243;
  pcVar1 = (code *)&stack0xfffffffc;
  if (param_1 == param_2) {
LAB_00451222:
    pcStack_18 = pcVar1;
    FUN_004060dc((undefined4 *)PTR_PTR_00483b2c,(int *)&puStack_8);
    piVar3 = FUN_0040c080((int *)&DAT_0041560c,'\x01',puStack_8);
    FUN_00403c04((int)piVar3);
    param_3 = extraout_ECX_01;
    uVar4 = extraout_EDX_01;
    pcVar1 = pcStack_18;
  }
  else {
    piVar3 = FUN_0044d56c(param_2);
    pcVar1 = pcStack_18;
    if (param_1 != piVar3) goto LAB_00451222;
    param_3 = extraout_ECX;
    uVar4 = extraout_EDX;
    if ((*(byte *)(param_1 + 7) & 1) == 0) {
      cVar2 = FUN_00403674(param_2,extraout_EDX,extraout_ECX);
      param_3 = extraout_ECX_00;
      uVar4 = extraout_EDX_00;
      pcVar1 = pcStack_18;
      if (cVar2 == '\0') goto LAB_00451222;
    }
  }
LAB_00451243:
  pcStack_18 = pcVar1;
  param_1[0x88] = (int)param_2;
  if ((*(byte *)(param_1 + 7) & 1) == 0) {
    if (*(char *)((int)param_1 + 0x22e) != '\0') {
      FUN_00451590(param_1);
      param_3 = extraout_ECX_02;
      uVar4 = extraout_EDX_02;
    }
    FUN_00403674(param_1,uVar4,param_3);
  }
LAB_0045126a:
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_00451287;
  pcStack_1c = (code *)0x45127f;
  FUN_004041c8((int *)&puStack_8);
  return;
}


