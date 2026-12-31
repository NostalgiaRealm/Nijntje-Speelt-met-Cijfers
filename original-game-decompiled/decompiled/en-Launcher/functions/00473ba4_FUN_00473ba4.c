
/* ==== FUN_00473ba4 @ 00473ba4 ==== 
 * signature: undefined __register FUN_00473ba4(byte * param_1, char * param_2, int param_3)
 * body: 00473ba4-00473bd3
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x00473c4e) overlaps instruction at (ram,0x00473c4d)
    */
/* WARNING: Unable to track spacebase fully for stack */

void FUN_00473ba4(byte *param_1,char *param_2,int param_3)

{
  int *piVar1;
  undefined4 uVar2;
  byte bVar3;
  uint uVar4;
  byte bVar5;
  byte bVar6;
  char cVar7;
  byte bVar8;
  uint *puVar10;
  undefined *puVar11;
  int iVar12;
  int *unaff_EBX;
  int unaff_EBP;
  byte *unaff_ESI;
  undefined4 *unaff_EDI;
  undefined2 in_ES;
  undefined2 in_CS;
  bool bVar13;
  byte local_4;
  undefined1 uStack_3;
  char *pcVar9;
  
  bVar5 = (byte)param_1;
  *param_1 = *param_1 + bVar5;
  *param_1 = *param_1 + bVar5;
  *param_2 = *param_2 + bVar5;
  *param_1 = *param_1 + bVar5;
  (param_1 + 0x100040)[(int)param_2] = (param_1 + 0x100040)[(int)param_2] + (char)param_2;
  bVar8 = *param_1;
  *param_1 = *param_1 + bVar5;
  local_4 = (byte)in_CS;
  bVar6 = (byte)&local_4;
  bVar13 = CARRY1(local_4,bVar6);
  bVar3 = local_4 + bVar6;
  _local_4 = CONCAT11((char)((ushort)in_CS >> 8),bVar3 + CARRY1(bVar8,bVar5));
  cVar7 = bVar6 + (bVar13 || CARRY1(bVar3,CARRY1(bVar8,bVar5)));
  pcVar9 = (char *)CONCAT31((int3)((uint)&local_4 >> 8),cVar7);
  *pcVar9 = *pcVar9 + cVar7;
  puVar10 = (uint *)((uint)pcVar9 | 0x656c4f45);
  if (unaff_EBP + 1 < 0) {
    *(int *)((int)unaff_EBX + -0x742fd42a) = *(int *)((int)unaff_EBX + -0x742fd42a) + -1;
    return;
  }
  if (!SCARRY4(unaff_EBP,1)) {
    iVar12 = *(int *)((int)unaff_EDI + 0x6e);
    *puVar10 = *puVar10 | (uint)puVar10;
    uVar4 = *puVar10;
    bVar8 = (byte)puVar10;
    *(byte *)puVar10 = (byte)*puVar10 + bVar8;
    if (SCARRY4(param_3,1)) {
      *(int *)((int)unaff_EBX + 0x50b9e803) = *(int *)((int)unaff_EBX + 0x50b9e803) + -1;
      unaff_EBX[-0x5ff1d04] = unaff_EBX[-0x5ff1d04] + -1;
      piVar1 = (int *)(-0x75f58140 - iVar12);
      *piVar1 = *piVar1 + 1;
    }
    else {
      if (!CARRY1((byte)uVar4,bVar8)) {
        uVar2 = in((short)param_2);
        *unaff_EDI = uVar2;
        out(*unaff_ESI,(short)param_2);
        *(byte *)puVar10 = (byte)*puVar10 + bVar8;
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      unaff_ESI[10] = (char)unaff_ESI[10] >> 10;
    }
    *(undefined2 *)(param_1 + -4) = in_ES;
    while (((byte)puVar10 < 0x21 || ((byte)puVar10 == 0x2e))) {
      puVar11 = (undefined *)*unaff_EBX;
      param_1[-0xffffffff00000008] = 0x31;
      param_1[-0xffffffff00000007] = 0x3c;
      param_1[-0xffffffff00000006] = 0x47;
      param_1[-0xffffffff00000005] = 0;
      puVar11 = FUN_00404688(puVar11);
      param_1[-0xffffffff00000008] = 0x3c;
      param_1[-0xffffffff00000007] = 0x3c;
      param_1[-0xffffffff00000006] = 0x47;
      param_1[-0xffffffff00000005] = 0;
      FUN_00404814(unaff_EBX,(int)unaff_ESI - (int)puVar11);
      puVar11 = (undefined *)*unaff_EBX;
      param_1[-0xffffffff00000008] = 0x43;
      param_1[-0xffffffff00000007] = 0x3c;
      param_1[-0xffffffff00000006] = 0x47;
      param_1[-0xffffffff00000005] = 0;
      unaff_ESI = FUN_00408cfc(puVar11);
      iVar12 = *unaff_EBX;
      param_1[-0xffffffff00000008] = 0x4c;
      param_1[-0xffffffff00000007] = 0x3c;
      param_1[-0xffffffff00000006] = 0x47;
      param_1[-0xffffffff00000005] = 0;
      iVar12 = FUN_00404488(iVar12);
      if (iVar12 < 1) {
        return;
      }
      puVar10 = (uint *)(uint)*unaff_ESI;
    }
    return;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


