
/* ==== FUN_004571f4 @ 004571f4 ==== 
 * signature: undefined __register FUN_004571f4(int param_1, int * param_2)
 * body: 004571f4-00457579
 */

void FUN_004571f4(int param_1,int *param_2)

{
  char cVar1;
  undefined1 uVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  DWORD extraout_ECX_03;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 *in_FS_OFFSET;
  byte bVar6;
  int aiStackY_1860 [1512];
  undefined4 uStack_ac;
  code *pcStack_a8;
  code *pcStack_a4;
  undefined4 *local_94;
  int local_90;
  int local_8c;
  undefined4 local_88;
  LONG local_84;
  int aiStack_80 [3];
  tagRECT local_74;
  undefined4 local_64;
  undefined *local_60;
  int local_5c;
  int local_58;
  undefined4 local_54;
  int local_50;
  tagRECT local_4c;
  int local_3c;
  undefined4 local_38;
  UINT local_34;
  UINT local_30;
  LPCSTR local_2c;
  undefined4 local_28;
  char local_21;
  tagPOINT local_20;
  int local_18;
  int local_14;
  POINT local_10;
  int local_8;
  
  bVar6 = 0;
  local_90 = 0;
  local_94 = (undefined4 *)0x0;
  local_10.x = *param_2;
  local_10.y = param_2[1];
  pcStack_a4 = (code *)0x457226;
  local_8 = param_1;
  FUN_00404b80((int)&local_64,(int)FUN_0044cfc0);
  pcStack_a8 = thunk_FUN_00403bcc;
  uStack_ac = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_ac;
  *(undefined1 *)(local_8 + 0x58) = 0;
  pcStack_a4 = (code *)&stack0xfffffffc;
  if ((*(char *)(local_8 + 0x88) != '\0') &&
     (pcStack_a4 = (code *)&stack0xfffffffc, *(int *)(local_8 + 0x60) != 0)) {
    pcStack_a4 = (code *)&stack0xfffffffc;
    cVar1 = FUN_0044d374();
    if (cVar1 != '\0') {
      piVar3 = FUN_004354ec(&local_10,CONCAT31((int3)((uint)extraout_EDX >> 8),1));
      iVar4 = thunk_FUN_004549c1((int)piVar3);
      if (iVar4 == *(int *)(local_8 + 0x60)) {
        local_64 = *(undefined4 *)(local_8 + 0x60);
        local_5c = local_10.x;
        local_58 = local_10.y;
        iVar4 = FUN_00456f94();
        local_58 = local_58 + iVar4;
        local_54 = FUN_00453d80();
        local_50 = *(int *)(local_8 + 0x5c);
        FUN_004365e0(*(int *)(local_8 + 0x60),&local_84);
        local_4c.left = local_84;
        piVar3 = (int *)((int)&local_4c + (uint)bVar6 * -8 + (uint)bVar6 * -8 + 8);
        *(int *)((int)&local_4c + (uint)bVar6 * -8 + 4) = aiStack_80[(uint)bVar6 * -2];
        *piVar3 = aiStack_80[(uint)bVar6 * -2 + (uint)bVar6 * -2 + 1];
        piVar3[(uint)bVar6 * -2 + 1] =
             (aiStack_80 + (uint)bVar6 * -2 + (uint)bVar6 * -2 + 1)[(uint)bVar6 * -2 + 1];
        (**(code **)(**(int **)(local_8 + 0x60) + 0x40))(*(int **)(local_8 + 0x60),&local_18);
        local_20.x = 0;
        local_20.y = 0;
        piVar3 = *(int **)(*(int *)(local_8 + 0x60) + 0x30);
        if (piVar3 == (int *)0x0) {
          piVar3 = *(int **)(local_8 + 0x60);
          uVar5 = FUN_00403604(piVar3,(int)FUN_00433074);
          if (((char)uVar5 != '\0') && (piVar3[100] != 0)) {
            ClientToScreen((HWND)piVar3[100],&local_20);
          }
        }
        else {
          (**(code **)(*piVar3 + 0x40))(piVar3,&local_20);
        }
        OffsetRect(&local_4c,local_20.x - local_18,local_20.y - local_14);
        FUN_00436784(*(int **)(local_8 + 0x60),&local_10.x,&local_8c);
        local_3c = local_8c;
        local_38 = local_88;
        FUN_00454984(*(int *)(local_8 + 0x60),(int *)&local_94);
        FUN_00433d60(local_94,&local_90);
        FUN_00404260((int *)&local_2c,local_90);
        local_34 = 0;
        local_30 = *(UINT *)(local_8 + 0x74);
        local_60 = PTR_PTR_00482d18;
        local_28 = 0;
        iVar4 = FUN_00437dd8(*(int *)(local_8 + 0x60),0xb030,0,&local_64);
        local_21 = iVar4 == 0;
        uVar5 = extraout_ECX;
        if (((bool)local_21) && (*(short *)(local_8 + 0x132) != 0)) {
          (**(code **)(local_8 + 0x130))
                    (*(undefined4 *)(local_8 + 0x134),&local_2c,&local_21,&local_64);
          uVar5 = extraout_ECX_00;
        }
        if ((local_21 == '\0') || (*(int *)(local_8 + 0x60) == 0)) {
          uVar2 = 0;
        }
        else {
          uVar2 = 1;
        }
        *(undefined1 *)(local_8 + 0x58) = uVar2;
        if ((*(char *)(local_8 + 0x58) != '\0') && (local_2c != (LPCSTR)0x0)) {
          FUN_004570e8(local_60,local_8,uVar5,(int)&stack0xfffffffc);
          (**(code **)(**(int **)(local_8 + 0x84) + 0x70))
                    (*(int **)(local_8 + 0x84),*(undefined1 *)(*(int *)(local_8 + 0x60) + 0x5f));
          (**(code **)(**(int **)(local_8 + 0x84) + 0xd8))
                    (*(int **)(local_8 + 0x84),local_54,local_2c,&local_74,local_28);
          OffsetRect(&local_74,local_5c,local_58);
          cVar1 = FUN_00403674(*(int **)(local_8 + 0x84),extraout_EDX_00,extraout_ECX_01);
          if (cVar1 != '\0') {
            iVar4 = FUN_00457148(local_2c,extraout_EDX_01,extraout_ECX_02,(int)&stack0xfffffffc);
            local_74.left = local_74.left - (iVar4 + 5);
            local_74.right = local_74.right - (iVar4 + 5);
          }
          FUN_00436758(*(int **)(local_8 + 0x60),&local_4c.left,&local_8c);
          *(int *)(local_8 + 100) = local_8c;
          *(undefined4 *)(local_8 + 0x68) = local_88;
          FUN_00436758(*(int **)(local_8 + 0x60),&local_4c.right,&local_8c);
          *(int *)(local_8 + 0x6c) = local_8c;
          *(undefined4 *)(local_8 + 0x70) = local_88;
          FUN_00436dd0(*(int *)(local_8 + 0x84),local_50);
          uVar5 = (**(code **)(**(int **)(local_8 + 0x84) + 0xd4))
                            (*(int **)(local_8 + 0x84),&local_74,local_2c,local_28);
          FUN_00454ad0(uVar5,extraout_EDX_02,extraout_ECX_03);
          if ((int)local_34 < 1) {
            FUN_00456d64(local_8,local_30,1);
          }
          else {
            FUN_00456d64(local_8,local_34,0);
          }
          goto LAB_0045754e;
        }
      }
    }
  }
  if ((int)local_34 < 1) {
    FUN_00456f5c(local_8);
  }
  else {
    FUN_00456d64(local_8,local_34,0);
  }
LAB_0045754e:
  *in_FS_OFFSET = uStack_ac;
  pcStack_a4 = FUN_00457581;
  pcStack_a8 = (code *)0x45756b;
  FUN_004041ec((int *)&local_94,2);
  pcStack_a8 = (code *)0x457579;
  FUN_00404c50((int)&local_64,(int)FUN_0044cfc0);
  return;
}


