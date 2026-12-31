
/* ==== FUN_004585e2 @ 004585e2 ==== 
 * signature: undefined __register FUN_004585e2(int * param_1)
 * body: 004585e2-004585e3
 */

void FUN_004585e2(int *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 extraout_ECX_05;
  undefined4 extraout_ECX_06;
  undefined4 extraout_ECX_07;
  undefined4 extraout_EDX;
  uint uVar5;
  undefined **ppuVar6;
  undefined4 *puVar7;
  undefined4 *in_FS_OFFSET;
  byte bVar8;
  undefined4 uStack_2f8;
  code *pcStack_2f4;
  code *pcStack_2f0;
  undefined4 uStack_2dc;
  undefined4 uStack_2d0;
  code *pcStack_2cc;
  undefined1 *puStack_2c8;
  undefined4 uStack_2c4;
  code *pcStack_2c0;
  undefined1 *puStack_2bc;
  undefined4 auStack_2ac [4];
  undefined4 auStack_29c [33];
  code *apcStack_218 [5];
  int *piStack_204;
  undefined4 *apuStack_1e4 [2];
  code **ppcStack_1dc;
  undefined4 uStack_1c8;
  uint uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  uint uStack_108;
  int *piStack_14;
  int iStack_10;
  uint uStack_c;
  int *piStack_8;
  
  bVar8 = 0;
  puStack_2bc = (undefined1 *)0x458605;
  piStack_8 = param_1;
  FUN_00402e8c(auStack_29c,0x288,0);
  ppuVar6 = &PTR_FUN_00482e40;
  puVar7 = auStack_29c;
  for (iVar4 = 0x21; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar7 = *ppuVar6;
    ppuVar6 = ppuVar6 + (uint)bVar8 * -2 + 1;
    puVar7 = puVar7 + (uint)bVar8 * -2 + 1;
  }
  apuStack_1e4[0] = auStack_29c;
  puStack_2bc = (undefined1 *)0x458638;
  FUN_00465920((int *)apuStack_1e4,0x3e,0x174);
  pcStack_2c0 = thunk_FUN_00403bcc;
  uStack_2c4 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c4;
  pcStack_2cc = thunk_FUN_00403a44;
  uStack_2d0 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2d0;
  apcStack_218[0] = FUN_0045822c;
  piStack_204 = piStack_8;
  ppcStack_1dc = apcStack_218;
  uVar2 = extraout_ECX;
  puStack_2c8 = &stack0xfffffffc;
  puStack_2bc = &stack0xfffffffc;
  if (*(int *)(piStack_8[10] + 8) != 0) {
    puStack_2c8 = &stack0xfffffffc;
    puStack_2bc = &stack0xfffffffc;
    FUN_00459074((int)piStack_8,0,extraout_ECX);
    uVar2 = extraout_ECX_00;
  }
  piVar1 = (int *)FUN_00403448((int *)&PTR_FUN_00415d78,'\x01',uVar2);
  *(int **)(piStack_8[10] + 8) = piVar1;
  uStack_2dc = 0x4586a9;
  FUN_00419670(piVar1,extraout_EDX,extraout_ECX_01,0,0);
  FUN_00464cf4((int)apuStack_1e4,*(undefined4 *)(piStack_8[10] + 8));
  if ((int *)piStack_8[0xb] != (int *)0x0) {
    iVar4 = (**(code **)(*(int *)piStack_8[0xb] + 0x2c))();
    if (iVar4 != 0) {
      iVar4 = (**(code **)(*(int *)piStack_8[0xb] + 0x20))();
      if (iVar4 != 0) {
        uStack_1c8 = (**(code **)(*(int *)piStack_8[0xb] + 0x2c))();
        uVar2 = (**(code **)(*(int *)piStack_8[0xb] + 0x2c))();
        *(undefined4 *)(piStack_8[10] + 0x10) = uVar2;
        uStack_1c4 = (**(code **)(*(int *)piStack_8[0xb] + 0x20))();
        uVar2 = (**(code **)(*(int *)piStack_8[0xb] + 0x20))();
        *(undefined4 *)(piStack_8[10] + 0xc) = uVar2;
        uStack_1c0 = 3;
        uStack_1bc = 2;
        piStack_14 = FUN_004257ec((int *)&PTR_FUN_0041fa30,'\x01',extraout_ECX_02);
        uStack_2dc = *in_FS_OFFSET;
        *in_FS_OFFSET = &uStack_2dc;
        (**(code **)(*piStack_14 + 8))(piStack_14,piStack_8[0xb]);
        FUN_00426d64(piStack_14,6);
        FUN_00464f4c((int *)apuStack_1e4);
        FUN_00464e50((int *)apuStack_1e4,(uint)*(byte *)((int)piStack_8 + 0x3f),-1);
        uVar2 = extraout_ECX_03;
        if (*(char *)((int)piStack_8 + 0x3d) != '\0') {
          *(undefined1 *)(piStack_8[10] + 0x14) = 1;
          FUN_004650c0((int *)apuStack_1e4,1);
          uVar2 = extraout_ECX_04;
        }
        if (*(char *)((int)piStack_8 + 0x41) != '\0') {
          FUN_00465528((int *)apuStack_1e4);
          uVar2 = extraout_ECX_05;
        }
        iStack_10 = FUN_00425f24(piStack_14,0,uVar2);
        iVar4 = FUN_00425f24(piStack_14,1,extraout_ECX_06);
        uVar5 = iVar4 - iStack_10;
        if (((int)uVar5 < 1) || ((uVar5 & 3) != 0)) {
          uStack_c = 1;
        }
        else {
          uStack_c = uStack_1c4;
        }
        pcStack_2f0 = (code *)0x458830;
        FUN_004165dc(0,0,0,auStack_2ac,0);
        pcStack_2f0 = (code *)0x45884a;
        FUN_00403674(piStack_8,piStack_8,0);
        pcStack_2f4 = thunk_FUN_00403bcc;
        uStack_2f8 = *in_FS_OFFSET;
        *in_FS_OFFSET = &uStack_2f8;
        pcStack_2f0 = (code *)&stack0xfffffffc;
        FUN_00465740((int *)apuStack_1e4,-1);
        while (uStack_108 < uStack_1c4) {
          uVar3 = FUN_004657b4((int *)apuStack_1e4,&iStack_10,uStack_c);
          iStack_10 = iStack_10 + uVar5 * uVar3;
        }
        FUN_00465a40((int *)apuStack_1e4);
        *in_FS_OFFSET = uStack_2f8;
        pcStack_2f0 = FUN_004588f2;
        pcStack_2f4 = (code *)0x4588ac;
        iVar4 = FUN_0040276c();
        if (iVar4 == 0) {
          pcStack_2f4 = (code *)0x64;
        }
        else {
          pcStack_2f4 = (code *)0x0;
        }
        uStack_2f8 = 0;
        FUN_004165dc(0,0,0,auStack_2ac,0);
        FUN_00403674(piStack_8,piStack_8,CONCAT31((int3)((uint)extraout_ECX_07 >> 8),2));
        return;
      }
    }
  }
  *in_FS_OFFSET = uStack_2d0;
  puStack_2c8 = (undefined1 *)0x4586ee;
  FUN_00403cb0();
  FUN_00458957();
  return;
}


