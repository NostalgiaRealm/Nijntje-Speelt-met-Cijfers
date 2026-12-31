
/* ==== thunk_FUN_00403a44 @ 0042d6ba ==== 
 * signature: undefined4 __register thunk_FUN_00403a44(void)
 * body: 0042d6ba-0042d6be
 * thunk to: FUN_00403a44
 */

undefined4 thunk_FUN_00403a44(void)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int *piVar6;
  byte *pbVar7;
  int iVar8;
  int unaff_ESI;
  int iVar9;
  bool bVar10;
  int *in_stack_00000004;
  int in_stack_00000008;
  int aiStackY_34 [3];
  undefined4 uStackY_28;
  int *piStackY_24;
  
  if ((in_stack_00000004[1] & 6U) == 0) {
    if (*in_stack_00000004 == 0xeedfade) {
      iVar3 = *(int *)in_stack_00000004[6];
    }
    else {
      FUN_004033ac();
      if (DAT_0048400c == (code *)0x0) {
        return 1;
      }
      iVar3 = (*DAT_0048400c)();
      if (iVar3 == 0) {
        uVar4 = FUN_00403bc4();
        return uVar4;
      }
    }
    iVar8 = *(int *)(*(int *)(in_stack_00000008 + 4) + 5);
    piVar6 = (int *)(*(int *)(in_stack_00000008 + 4) + 9);
    while (piVar5 = (int *)*piVar6, iVar9 = iVar3, piVar5 != (int *)0x0) {
      while( true ) {
        iVar2 = *piVar5;
        if (iVar2 == iVar9) goto LAB_00403add;
        if (*(int *)(iVar2 + -0x28) == *(int *)(iVar9 + -0x28)) {
          bVar1 = **(byte **)(iVar2 + -0x2c);
          if (bVar1 == **(byte **)(iVar9 + -0x2c)) {
            pbVar7 = *(byte **)(iVar9 + -0x2c) + 1;
            bVar10 = pbVar7 == (byte *)0x0;
            FUN_00402cb8((int *)(*(byte **)(iVar2 + -0x2c) + 1),(int *)pbVar7,(uint)bVar1);
            if (bVar10) goto LAB_00403add;
          }
        }
        piVar5 = (int *)*piVar6;
        if (*(int **)(iVar9 + -0x24) == (int *)0x0) break;
        iVar9 = **(int **)(iVar9 + -0x24);
      }
      piVar6 = piVar6 + 2;
      iVar8 = iVar8 + -1;
      if (iVar8 == 0) {
        uVar4 = FUN_00403bc4();
        return uVar4;
      }
    }
LAB_00403add:
    if (*in_stack_00000004 == 0xeedfade) {
      if ((DAT_0048202c < 2) || (DAT_00482028 != '\0')) goto LAB_00403b57;
      piStackY_24 = (int *)0x403b4f;
      iVar3 = UnhandledExceptionFilter((_EXCEPTION_POINTERS *)&stack0xfffffff4);
    }
    else {
      uVar4 = (*DAT_00484010)();
      FUN_00403830(uVar4);
      if ((DAT_0048202c == 0) || (DAT_00482028 != '\0')) goto LAB_00403b57;
      iVar3 = UnhandledExceptionFilter((_EXCEPTION_POINTERS *)&stack0xfffffff4);
    }
    if (iVar3 != 0) {
LAB_00403b57:
      in_stack_00000004[1] = in_stack_00000004[1] | 2;
      uStackY_28 = 0;
      aiStackY_34[1] = 0x403b78;
      aiStackY_34[0] = in_stack_00000008;
      piStackY_24 = piVar6;
      (*DAT_00484018)();
      iVar3 = aiStackY_34[0];
      aiStackY_34[0] = 0x403b82;
      piVar6 = FUN_00406348();
      aiStackY_34[0] = *piVar6;
      *piVar6 = (int)aiStackY_34;
      *(code **)(unaff_ESI + 4) = thunk_FUN_00403bcc;
      FUN_0040386c();
                    /* WARNING: Could not recover jumptable at 0x00403ba1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar4 = (**(code **)(iVar3 + 4))();
      return uVar4;
    }
  }
  return 1;
}


