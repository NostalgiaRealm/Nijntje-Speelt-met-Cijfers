
/* ==== FUN_0046c3be @ 0046c3be ==== 
 * signature: undefined __register FUN_0046c3be(int param_1)
 * body: 0046c3be-0046c3bf
 */

void FUN_0046c3be(int param_1)

{
  undefined1 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  LONG LVar7;
  LONG LVar8;
  undefined1 *extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined1 *extraout_ECX_05;
  undefined1 *puVar9;
  undefined4 extraout_ECX_06;
  undefined4 extraout_ECX_07;
  undefined4 extraout_ECX_08;
  undefined4 extraout_ECX_09;
  undefined4 extraout_ECX_10;
  undefined4 extraout_ECX_11;
  undefined4 extraout_ECX_12;
  undefined4 extraout_ECX_13;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  undefined4 extraout_EDX_04;
  undefined4 extraout_EDX_05;
  undefined4 extraout_EDX_06;
  undefined4 extraout_EDX_07;
  undefined4 extraout_EDX_08;
  undefined4 extraout_EDX_09;
  undefined4 extraout_EDX_10;
  undefined4 extraout_EDX_11;
  undefined4 extraout_EDX_12;
  int iVar10;
  undefined4 *in_FS_OFFSET;
  undefined *puVar11;
  undefined4 uStack_44;
  code *pcStack_40;
  code *pcStack_3c;
  RECT RStack_2c;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  undefined *puStack_10;
  undefined1 uStack_9;
  int iStack_8;
  
  pcStack_3c = (code *)&stack0xfffffffc;
  puStack_10 = (undefined *)0x0;
  pcStack_40 = thunk_FUN_00403bcc;
  uStack_44 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_44;
  iStack_8 = param_1;
  iVar2 = FUN_0046d1ac(param_1);
  *(int *)(iStack_8 + 0x1a8) = iVar2;
  *(undefined4 *)(iStack_8 + 0x1ac) = extraout_EDX;
  uVar3 = FUN_00425ea0(*(int *)(iStack_8 + 0x170));
  if ((byte)uVar3 != *(byte *)(iStack_8 + 0x19c)) {
    FUN_00426d64(*(int **)(iStack_8 + 0x170),*(byte *)(iStack_8 + 0x19c));
  }
  (**(code **)(**(int **)(iStack_8 + 0x170) + 0x40))
            (*(int **)(iStack_8 + 0x170),*(undefined4 *)(iStack_8 + 0x48));
  (**(code **)(**(int **)(iStack_8 + 0x170) + 0x34))
            (*(int **)(iStack_8 + 0x170),*(undefined4 *)(iStack_8 + 0x4c));
  uStack_9 = 0;
  iVar2 = FUN_0046d1cc(iStack_8);
  puVar9 = extraout_ECX;
  uVar3 = extraout_EDX_00;
  if (-1 < iVar2 + -1) {
    iVar10 = 0;
    iStack_1c = iVar2;
    do {
      puVar9 = &stack0xfffffffc;
      iVar2 = FUN_0046d1d8(iStack_8,iVar10);
      FUN_0046c294(iVar2,extraout_EDX_01,extraout_ECX_00,(int)puVar9);
      iVar10 = iVar10 + 1;
      iStack_1c = iStack_1c + -1;
      uVar3 = extraout_EDX_02;
    } while (iStack_1c != 0);
  }
  FUN_0046c214(iStack_8,uVar3,puVar9);
  iVar2 = 0;
  do {
    iVar10 = 0;
    while( true ) {
      iVar4 = FUN_0046d1cc(iStack_8);
      if (iVar4 <= iVar10) break;
      iVar4 = FUN_0046d1d8(iStack_8,iVar10);
      if (iVar2 == *(int *)(iVar4 + 8)) break;
      iVar10 = iVar10 + 1;
    }
    iVar4 = FUN_0046d1cc(iStack_8);
    if (iVar10 < iVar4) {
      iVar4 = FUN_0046d1d8(iStack_8,iVar10);
      FUN_00470bf0(iVar4,*(undefined4 *)(iStack_8 + 0x170),extraout_ECX_01);
      iVar2 = iVar2 + 1;
    }
    iVar4 = FUN_0046d1cc(iStack_8);
    if (iVar4 <= iVar10) {
      iVar2 = FUN_00472200(iStack_8);
      if (-1 < iVar2 + -1) {
        iVar10 = 0;
        iStack_1c = iVar2;
        do {
          piVar5 = (int *)FUN_00417a10(*(undefined4 **)(iStack_8 + 0x234),iVar10);
          FUN_0046dcb0(iStack_8,piVar5,&iStack_18);
          iVar2 = FUN_00425db4(*(int **)(iStack_8 + 0x170),extraout_EDX_03,extraout_ECX_02);
          FUN_0042115c(*(int **)(iVar2 + 0x14),0);
          iVar2 = FUN_00425db4(*(int **)(iStack_8 + 0x170),extraout_EDX_04,extraout_ECX_03);
          FUN_00421278(*(int **)(iVar2 + 0x14),'\0');
          FUN_004165dc(iStack_18,iStack_14,iStack_18 + piVar5[6],&RStack_2c.left,
                       iStack_14 + piVar5[0xb]);
          piVar6 = (int *)FUN_00425db4(*(int **)(iStack_8 + 0x170),extraout_EDX_05,extraout_ECX_04);
          FUN_0042153c(piVar6,&RStack_2c);
          if (*(char *)(iStack_8 + 0x204) == '\0') {
            puVar9 = extraout_ECX_05;
            if ((*(byte *)((int)piVar5 + 0xb1) & 2) != 0) {
              iVar2 = RStack_2c.right - RStack_2c.left >> 1;
              if (iVar2 < 0) {
                iVar2 = iVar2 + (uint)((RStack_2c.right - RStack_2c.left & 1U) != 0);
              }
              puVar9 = &stack0xfffffffc;
              FUN_0046c2fc(iVar2 + RStack_2c.left,RStack_2c.top,extraout_ECX_05,
                           (int)&stack0xfffffffc);
            }
            if ((*(byte *)((int)piVar5 + 0xb1) & 8) != 0) {
              iVar2 = RStack_2c.bottom - RStack_2c.top >> 1;
              if (iVar2 < 0) {
                iVar2 = iVar2 + (uint)((RStack_2c.bottom - RStack_2c.top & 1U) != 0);
              }
              puVar1 = &stack0xfffffffc;
              FUN_0046c2fc(RStack_2c.left,iVar2 + RStack_2c.top,puVar9,(int)&stack0xfffffffc);
              puVar9 = puVar1;
            }
            if ((*(byte *)((int)piVar5 + 0xb1) & 0x10) != 0) {
              iVar2 = RStack_2c.bottom - RStack_2c.top >> 1;
              if (iVar2 < 0) {
                iVar2 = iVar2 + (uint)((RStack_2c.bottom - RStack_2c.top & 1U) != 0);
              }
              puVar1 = &stack0xfffffffc;
              FUN_0046c2fc(RStack_2c.right,iVar2 + RStack_2c.top,puVar9,(int)&stack0xfffffffc);
              puVar9 = puVar1;
            }
            if ((*(byte *)((int)piVar5 + 0xb1) & 0x40) != 0) {
              iVar2 = RStack_2c.right - RStack_2c.left >> 1;
              if (iVar2 < 0) {
                iVar2 = iVar2 + (uint)((RStack_2c.right - RStack_2c.left & 1U) != 0);
              }
              puVar1 = &stack0xfffffffc;
              FUN_0046c2fc(iVar2 + RStack_2c.left,RStack_2c.bottom,puVar9,(int)&stack0xfffffffc);
              puVar9 = puVar1;
            }
            if ((*(byte *)((int)piVar5 + 0xb1) & 1) != 0) {
              puVar1 = &stack0xfffffffc;
              FUN_0046c2fc(RStack_2c.left,RStack_2c.top,puVar9,(int)&stack0xfffffffc);
              puVar9 = puVar1;
            }
            if ((*(byte *)((int)piVar5 + 0xb1) & 4) != 0) {
              puVar1 = &stack0xfffffffc;
              FUN_0046c2fc(RStack_2c.right,RStack_2c.top,puVar9,(int)&stack0xfffffffc);
              puVar9 = puVar1;
            }
            if ((*(byte *)((int)piVar5 + 0xb1) & 0x20) != 0) {
              puVar1 = &stack0xfffffffc;
              FUN_0046c2fc(RStack_2c.left,RStack_2c.bottom,puVar9,(int)&stack0xfffffffc);
              puVar9 = puVar1;
            }
            if ((*(byte *)((int)piVar5 + 0xb1) & 0x80) != 0) {
              FUN_0046c2fc(RStack_2c.right,RStack_2c.bottom,puVar9,(int)&stack0xfffffffc);
            }
          }
          iVar10 = iVar10 + 1;
          iStack_1c = iStack_1c + -1;
        } while (iStack_1c != 0);
      }
      if (*(char *)(iStack_8 + 0x1b0) != '\0') {
        FUN_0046d1ac(iStack_8);
        FUN_00408694((int *)&puStack_10);
        iVar2 = FUN_00425db4(*(int **)(iStack_8 + 0x170),extraout_EDX_06,extraout_ECX_06);
        FUN_00420bb8(*(int **)(iVar2 + 0xc),(undefined4 *)"Courier New");
        iVar2 = FUN_00425db4(*(int **)(iStack_8 + 0x170),extraout_EDX_07,extraout_ECX_07);
        FUN_00420c5c(*(int **)(iVar2 + 0xc),0);
        iVar2 = (**(code **)(**(int **)(iStack_8 + 0x170) + 0x2c))();
        piVar5 = (int *)FUN_00425db4(*(int **)(iStack_8 + 0x170),extraout_EDX_08,extraout_ECX_08);
        LVar7 = FUN_00421784(piVar5,puStack_10);
        iVar10 = (**(code **)(**(int **)(iStack_8 + 0x170) + 0x20))();
        piVar5 = (int *)FUN_00425db4(*(int **)(iStack_8 + 0x170),extraout_EDX_09,extraout_ECX_09);
        LVar8 = FUN_004217a0(piVar5,puStack_10);
        iVar4 = FUN_00425db4(*(int **)(iStack_8 + 0x170),extraout_EDX_10,extraout_ECX_10);
        FUN_0042115c(*(int **)(iVar4 + 0x14),0xffffff);
        iVar4 = FUN_00425db4(*(int **)(iStack_8 + 0x170),extraout_EDX_11,extraout_ECX_11);
        FUN_00420990(*(int **)(iVar4 + 0xc),0,extraout_ECX_12);
        puVar11 = puStack_10;
        piVar5 = (int *)FUN_00425db4(*(int **)(iStack_8 + 0x170),extraout_EDX_12,extraout_ECX_13);
        FUN_004216b4(piVar5,iVar2 - LVar7,iVar10 - LVar8,puVar11);
      }
      FUN_0046db58(iStack_8);
      *(undefined1 *)(iStack_8 + 0x280) = uStack_9;
      *in_FS_OFFSET = uStack_44;
      pcStack_3c = FUN_0046c775;
      pcStack_40 = (code *)0x46c76d;
      FUN_004041c8((int *)&puStack_10);
      return;
    }
  } while( true );
}


