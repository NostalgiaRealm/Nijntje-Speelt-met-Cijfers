
/* ==== FUN_0046dea1 @ 0046dea1 ==== 
 * signature: undefined __register FUN_0046dea1(int param_1, undefined4 param_2, undefined4 param_3, undefined1 * param_4, int * param_5)
 * body: 0046dea1-0046dea3
 */

void FUN_0046dea1(int param_1,undefined4 param_2,undefined4 param_3,undefined1 *param_4,int *param_5
                 )

{
  POINT pt;
  POINT pt_00;
  POINT pt_01;
  POINT pt_02;
  POINT pt_03;
  POINT pt_04;
  POINT pt_05;
  POINT pt_06;
  int iVar1;
  BOOL BVar2;
  int iVar3;
  int *piVar4;
  byte bVar5;
  int aiStackY_1830 [1521];
  int iStack_54;
  RECT RStack_44;
  int aiStack_34 [4];
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  LONG LStack_18;
  LONG LStack_14;
  int iStack_10;
  undefined4 uStack_c;
  int iStack_8;
  
  bVar5 = 0;
  piVar4 = aiStack_34;
  uStack_c = param_3;
  iStack_8 = param_1;
  FUN_004165b4(param_2,param_3,&LStack_18);
  iStack_24 = FUN_00472200(iStack_8);
  if (-1 < iStack_24 + -1) {
    iStack_10 = 0;
    do {
      iVar1 = FUN_0046de30(iStack_8,iStack_10);
      *param_5 = iVar1;
      FUN_0046dcb0(iStack_8,(int *)*param_5,&iStack_20);
      *piVar4 = iStack_20;
      piVar4[1] = iStack_1c;
      piVar4[2] = *(int *)(*param_5 + 0x18) + *piVar4;
      iVar1 = *(int *)(*param_5 + 0x2c) + piVar4[1];
      piVar4[3] = iVar1;
      if ((*(byte *)(*param_5 + 0xb1) & 1) != 0) {
        FUN_0046de48(*piVar4,piVar4[1],&stack0xffffffac,(int)&stack0xfffffffc);
        RStack_44.left = iStack_54;
        aiStack_34[(uint)bVar5 * -2 + -3] = *(int *)(&stack0xffffffb0 + (uint)bVar5 * -8);
        aiStack_34[(uint)bVar5 * -2 + (uint)bVar5 * -2 + -2] =
             *(int *)(&stack0xffffffb4 + (uint)bVar5 * -8 + (uint)bVar5 * -8);
        (aiStack_34 + (uint)bVar5 * -2 + (uint)bVar5 * -2 + -2)[(uint)bVar5 * -2 + 1] =
             *(int *)((int)(&stack0xffffffb4 + (uint)bVar5 * -8 + (uint)bVar5 * -8) +
                     ((uint)bVar5 * -2 + 1) * 4);
        pt.y = LStack_14;
        pt.x = LStack_18;
        BVar2 = PtInRect(&RStack_44,pt);
        if (BVar2 != 0) {
          *param_4 = 0;
          return;
        }
      }
      if ((*(byte *)(*param_5 + 0xb1) & 4) != 0) {
        FUN_0046de48(piVar4[2],piVar4[1],&stack0xffffffac,(int)&stack0xfffffffc);
        RStack_44.left = iStack_54;
        aiStack_34[(uint)bVar5 * -2 + -3] = *(int *)(&stack0xffffffb0 + (uint)bVar5 * -8);
        aiStack_34[(uint)bVar5 * -2 + (uint)bVar5 * -2 + -2] =
             *(int *)(&stack0xffffffb4 + (uint)bVar5 * -8 + (uint)bVar5 * -8);
        (aiStack_34 + (uint)bVar5 * -2 + (uint)bVar5 * -2 + -2)[(uint)bVar5 * -2 + 1] =
             *(int *)((int)(&stack0xffffffb4 + (uint)bVar5 * -8 + (uint)bVar5 * -8) +
                     ((uint)bVar5 * -2 + 1) * 4);
        pt_00.y = LStack_14;
        pt_00.x = LStack_18;
        BVar2 = PtInRect(&RStack_44,pt_00);
        if (BVar2 != 0) {
          *param_4 = 2;
          return;
        }
      }
      if ((*(byte *)(*param_5 + 0xb1) & 0x20) != 0) {
        FUN_0046de48(*piVar4,iVar1,&stack0xffffffac,(int)&stack0xfffffffc);
        RStack_44.left = iStack_54;
        aiStack_34[(uint)bVar5 * -2 + -3] = *(int *)(&stack0xffffffb0 + (uint)bVar5 * -8);
        aiStack_34[(uint)bVar5 * -2 + (uint)bVar5 * -2 + -2] =
             *(int *)(&stack0xffffffb4 + (uint)bVar5 * -8 + (uint)bVar5 * -8);
        (aiStack_34 + (uint)bVar5 * -2 + (uint)bVar5 * -2 + -2)[(uint)bVar5 * -2 + 1] =
             *(int *)((int)(&stack0xffffffb4 + (uint)bVar5 * -8 + (uint)bVar5 * -8) +
                     ((uint)bVar5 * -2 + 1) * 4);
        pt_01.y = LStack_14;
        pt_01.x = LStack_18;
        BVar2 = PtInRect(&RStack_44,pt_01);
        if (BVar2 != 0) {
          *param_4 = 5;
          return;
        }
      }
      if ((*(byte *)(*param_5 + 0xb1) & 0x80) != 0) {
        FUN_0046de48(piVar4[2],iVar1,&stack0xffffffac,(int)&stack0xfffffffc);
        RStack_44.left = iStack_54;
        aiStack_34[(uint)bVar5 * -2 + -3] = *(int *)(&stack0xffffffb0 + (uint)bVar5 * -8);
        aiStack_34[(uint)bVar5 * -2 + (uint)bVar5 * -2 + -2] =
             *(int *)(&stack0xffffffb4 + (uint)bVar5 * -8 + (uint)bVar5 * -8);
        (aiStack_34 + (uint)bVar5 * -2 + (uint)bVar5 * -2 + -2)[(uint)bVar5 * -2 + 1] =
             *(int *)((int)(&stack0xffffffb4 + (uint)bVar5 * -8 + (uint)bVar5 * -8) +
                     ((uint)bVar5 * -2 + 1) * 4);
        pt_02.y = LStack_14;
        pt_02.x = LStack_18;
        BVar2 = PtInRect(&RStack_44,pt_02);
        if (BVar2 != 0) {
          *param_4 = 7;
          return;
        }
      }
      if ((*(byte *)(*param_5 + 0xb1) & 2) != 0) {
        iVar3 = piVar4[2] - *piVar4 >> 1;
        if (iVar3 < 0) {
          iVar3 = iVar3 + (uint)((piVar4[2] - *piVar4 & 1U) != 0);
        }
        FUN_0046de48(iVar3 + *piVar4,piVar4[1],&stack0xffffffac,(int)&stack0xfffffffc);
        RStack_44.left = iStack_54;
        aiStack_34[(uint)bVar5 * -2 + -3] = *(int *)(&stack0xffffffb0 + (uint)bVar5 * -8);
        aiStack_34[(uint)bVar5 * -2 + (uint)bVar5 * -2 + -2] =
             *(int *)(&stack0xffffffb4 + (uint)bVar5 * -8 + (uint)bVar5 * -8);
        (aiStack_34 + (uint)bVar5 * -2 + (uint)bVar5 * -2 + -2)[(uint)bVar5 * -2 + 1] =
             *(int *)((int)(&stack0xffffffb4 + (uint)bVar5 * -8 + (uint)bVar5 * -8) +
                     ((uint)bVar5 * -2 + 1) * 4);
        pt_03.y = LStack_14;
        pt_03.x = LStack_18;
        BVar2 = PtInRect(&RStack_44,pt_03);
        if (BVar2 != 0) {
          *param_4 = 1;
          return;
        }
      }
      if ((*(byte *)(*param_5 + 0xb1) & 8) != 0) {
        iVar3 = iVar1 - piVar4[1] >> 1;
        if (iVar3 < 0) {
          iVar3 = iVar3 + (uint)((iVar1 - piVar4[1] & 1U) != 0);
        }
        FUN_0046de48(*piVar4,iVar3 + piVar4[1],&stack0xffffffac,(int)&stack0xfffffffc);
        RStack_44.left = iStack_54;
        aiStack_34[(uint)bVar5 * -2 + -3] = *(int *)(&stack0xffffffb0 + (uint)bVar5 * -8);
        aiStack_34[(uint)bVar5 * -2 + (uint)bVar5 * -2 + -2] =
             *(int *)(&stack0xffffffb4 + (uint)bVar5 * -8 + (uint)bVar5 * -8);
        (aiStack_34 + (uint)bVar5 * -2 + (uint)bVar5 * -2 + -2)[(uint)bVar5 * -2 + 1] =
             *(int *)((int)(&stack0xffffffb4 + (uint)bVar5 * -8 + (uint)bVar5 * -8) +
                     ((uint)bVar5 * -2 + 1) * 4);
        pt_04.y = LStack_14;
        pt_04.x = LStack_18;
        BVar2 = PtInRect(&RStack_44,pt_04);
        if (BVar2 != 0) {
          *param_4 = 3;
          return;
        }
      }
      if ((*(byte *)(*param_5 + 0xb1) & 0x10) != 0) {
        iVar3 = iVar1 - piVar4[1] >> 1;
        if (iVar3 < 0) {
          iVar3 = iVar3 + (uint)((iVar1 - piVar4[1] & 1U) != 0);
        }
        FUN_0046de48(piVar4[2],iVar3 + piVar4[1],&stack0xffffffac,(int)&stack0xfffffffc);
        RStack_44.left = iStack_54;
        aiStack_34[(uint)bVar5 * -2 + -3] = *(int *)(&stack0xffffffb0 + (uint)bVar5 * -8);
        aiStack_34[(uint)bVar5 * -2 + (uint)bVar5 * -2 + -2] =
             *(int *)(&stack0xffffffb4 + (uint)bVar5 * -8 + (uint)bVar5 * -8);
        (aiStack_34 + (uint)bVar5 * -2 + (uint)bVar5 * -2 + -2)[(uint)bVar5 * -2 + 1] =
             *(int *)((int)(&stack0xffffffb4 + (uint)bVar5 * -8 + (uint)bVar5 * -8) +
                     ((uint)bVar5 * -2 + 1) * 4);
        pt_05.y = LStack_14;
        pt_05.x = LStack_18;
        BVar2 = PtInRect(&RStack_44,pt_05);
        if (BVar2 != 0) {
          *param_4 = 4;
          return;
        }
      }
      if ((*(byte *)(*param_5 + 0xb1) & 0x40) != 0) {
        iVar3 = piVar4[2] - *piVar4 >> 1;
        if (iVar3 < 0) {
          iVar3 = iVar3 + (uint)((piVar4[2] - *piVar4 & 1U) != 0);
        }
        FUN_0046de48(iVar3 + *piVar4,iVar1,&stack0xffffffac,(int)&stack0xfffffffc);
        RStack_44.left = iStack_54;
        aiStack_34[(uint)bVar5 * -2 + -3] = *(int *)(&stack0xffffffb0 + (uint)bVar5 * -8);
        aiStack_34[(uint)bVar5 * -2 + (uint)bVar5 * -2 + -2] =
             *(int *)(&stack0xffffffb4 + (uint)bVar5 * -8 + (uint)bVar5 * -8);
        (aiStack_34 + (uint)bVar5 * -2 + (uint)bVar5 * -2 + -2)[(uint)bVar5 * -2 + 1] =
             *(int *)((int)(&stack0xffffffb4 + (uint)bVar5 * -8 + (uint)bVar5 * -8) +
                     ((uint)bVar5 * -2 + 1) * 4);
        pt_06.y = LStack_14;
        pt_06.x = LStack_18;
        BVar2 = PtInRect(&RStack_44,pt_06);
        if (BVar2 != 0) {
          *param_4 = 6;
          return;
        }
      }
      iStack_10 = iStack_10 + 1;
      iStack_24 = iStack_24 + -1;
    } while (iStack_24 != 0);
  }
  *param_5 = 0;
  return;
}


