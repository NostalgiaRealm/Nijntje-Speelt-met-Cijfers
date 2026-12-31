
/* ==== FUN_0047a308 @ 0047a308 ==== 
 * signature: undefined __register FUN_0047a308(int param_1, int param_2)
 * body: 0047a308-0047aefd
 */

void FUN_0047a308(int param_1,int param_2)

{
  bool bVar1;
  byte bVar2;
  char cVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  char *unaff_EBX;
  undefined4 *unaff_ESI;
  int iVar7;
  uint *unaff_EDI;
  int iVar8;
  int *in_FS_OFFSET;
  undefined1 uVar9;
  undefined1 uVar10;
  int local_c0;
  uint *local_bc;
  uint *local_b8;
  uint *local_b4;
  int local_b0;
  uint *local_ac;
  uint *local_a8;
  uint *local_a4;
  int local_a0;
  uint *local_9c;
  uint *local_98;
  int local_94;
  uint *local_90;
  uint *local_8c;
  uint *local_88;
  int local_84;
  uint *local_80;
  int local_7c;
  uint *local_78;
  int local_74;
  uint *local_70;
  int local_6c;
  uint *local_68;
  byte *local_64;
  uint *in_stack_ffffffa0;
  byte *local_5c;
  uint *local_58;
  uint *in_stack_ffffffac;
  uint *local_50;
  uint *in_stack_ffffffb8;
  uint *in_stack_ffffffbc;
  uint *in_stack_ffffffc0;
  undefined *puVar11;
  int in_stack_ffffffc4;
  int *piVar12;
  int *piVar13;
  int *piVar14;
  undefined4 in_stack_ffffffcc;
  uint *puVar15;
  byte **ppbVar16;
  uint **ppuVar17;
  uint *puVar18;
  int *local_28;
  code *local_24;
  byte *local_20;
  
  local_20 = &stack0xfffffffc;
  iVar6 = 0x17;
  do {
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  LOCK();
  UNLOCK();
  local_24 = thunk_FUN_00403bcc;
  local_28 = (int *)*in_FS_OFFSET;
  *in_FS_OFFSET = (int)&local_28;
  FUN_0047b104(param_1,param_2,&stack0xffffffec);
  iVar6 = FUN_00472cd0((uint *)&DAT_0047af18,(int)unaff_EBX,'\"');
  uVar9 = iVar6 == 1;
  if (0 < iVar6) {
    uVar9 = iVar6 - 1U == 0;
    FUN_004046e8((int)unaff_EBX,1,iVar6 - 1U,(int *)&stack0xffffffec);
  }
  while( true ) {
    FUN_004046e8((int)unaff_EBX,1,1,(int *)&stack0xffffffc0);
    FUN_004045d4(in_stack_ffffffc0,(uint *)&DAT_0047af24);
    if (!(bool)uVar9) break;
    FUN_00404728((int *)&stack0xffffffec,1,1);
  }
  while( true ) {
    piVar5 = (int *)&stack0xffffffbc;
    iVar6 = FUN_00404488((int)unaff_EBX);
    FUN_004046e8((int)unaff_EBX,iVar6,1,piVar5);
    FUN_004045d4(in_stack_ffffffbc,(uint *)&DAT_0047af24);
    if (!(bool)uVar9) break;
    iVar6 = FUN_00404488((int)unaff_EBX);
    FUN_00404728((int *)&stack0xffffffec,iVar6,1);
  }
  bVar1 = false;
  iVar6 = FUN_00404488((int)unaff_EBX);
  if (0 < iVar6) {
    iVar8 = 1;
    do {
      if (unaff_EBX[iVar8 + -1] == '\"') {
        bVar1 = (bool)(bVar1 ^ 1);
      }
      else if (!bVar1) {
        bVar2 = FUN_00402afc(unaff_EBX[iVar8 + -1]);
        iVar7 = thunk_FUN_00404694((int *)&stack0xffffffec);
        *(byte *)(iVar7 + -1 + iVar8) = bVar2;
      }
      iVar8 = iVar8 + 1;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
  }
  if (bVar1) {
    FUN_004085a8(param_2 + 1,(int *)&stack0xffffffb4);
    puVar11 = &DAT_0047af6c;
    FUN_00404548((int *)&stack0xffffffb8,5);
    FUN_0042ba94(in_stack_ffffffb8,1,4,puVar11);
    goto LAB_0047aecb;
  }
  uVar9 = unaff_EBX == (char *)0x0;
  if ((bool)uVar9) goto LAB_0047aecb;
  FUN_004046e8((int)unaff_EBX,1,3,(int *)&local_50);
  FUN_004045d4(local_50,(uint *)&DAT_0047af7c);
  if ((bool)uVar9) {
    FUN_004046e8((int)unaff_EBX,4,0x7fffffff,(int *)&local_20);
    piVar5 = (int *)&stack0xffffffac;
    iVar6 = FUN_00404488((int)local_20);
    uVar9 = iVar6 + -3 == 0;
    FUN_004046e8((int)local_20,iVar6 + -3,4,piVar5);
    FUN_004045d4(in_stack_ffffffac,(uint *)&DAT_0047af88);
    if ((bool)uVar9) {
      ppbVar16 = &local_20;
      iVar6 = FUN_00404488((int)local_20);
      FUN_004046e8((int)local_20,1,iVar6 - 4,(int *)ppbVar16);
    }
    iVar7 = 1;
    iVar8 = -1;
    iVar6 = param_2;
    while ((iVar6 = iVar6 + 1, iVar8 == -1 && (uVar9 = iVar6 == iRam0000000c, iVar6 < iRam0000000c))
          ) {
      FUN_0047b104(0,iVar6,&stack0xffffffe4);
      FUN_004046e8((int)unaff_EDI,1,3,(int *)&local_5c);
      FUN_00408258(local_5c,(int *)&local_58);
      FUN_004045d4(local_58,(uint *)&DAT_0047af7c);
      uVar10 = false;
      if ((bool)uVar9) {
        iVar7 = iVar7 + 1;
        uVar10 = iVar7 == 0;
      }
      FUN_004046e8((int)unaff_EDI,1,5,(int *)&local_64);
      FUN_00408258(local_64,(int *)&stack0xffffffa0);
      FUN_004045d4(in_stack_ffffffa0,(uint *)"ENDIF");
      if (((bool)uVar10) && (iVar7 = iVar7 + -1, iVar7 == 0)) {
        iVar8 = iVar6;
      }
    }
    if (iVar8 == -1) {
      FUN_004085a8(param_2 + 1,&local_6c);
      puVar11 = &DAT_0047af6c;
      FUN_00404548((int *)&local_68,5);
      FUN_0042ba94(local_68,1,4,puVar11);
    }
    else {
      cVar3 = FUN_0047bb34(param_1,(int)local_20);
      if ((cVar3 == '\0') && (in_stack_ffffffc4 != 0)) {
        FUN_004085a8(param_2 + 1,&local_74);
        puVar11 = &DAT_0047af6c;
        FUN_00404548((int *)&local_70,6);
        in_stack_ffffffb8 = (uint *)0x47a66c;
        FUN_0042ba94(local_70,1,4,puVar11);
      }
    }
    goto LAB_0047aecb;
  }
  iVar6 = FUN_0047649c('.',(int)unaff_EBX);
  iVar8 = FUN_0047649c('=',(int)unaff_EBX);
  if ((iVar6 == 0) && (iVar8 == 0)) {
    FUN_00404260((int *)&stack0xffffffe8,(int)unaff_EBX);
  }
  if ((iVar6 == 0) && (iVar8 != 0)) {
    FUN_004046e8((int)unaff_EBX,1,iVar8 - 1,(int *)&stack0xffffffe8);
  }
  if ((iVar6 != 0) && (iVar8 == 0)) {
    FUN_004046e8((int)unaff_EBX,1,iVar6 - 1,(int *)&stack0xffffffe8);
  }
  if ((iVar6 != 0) && (iVar8 != 0)) {
    if (iVar6 < iVar8) {
      FUN_004046e8((int)unaff_EBX,1,iVar6 - 1,(int *)&stack0xffffffe8);
    }
    else {
      FUN_004046e8((int)unaff_EBX,1,iVar8 - 1,(int *)&stack0xffffffe8);
    }
  }
  if (unaff_EBX == (char *)0x0) {
    FUN_004085a8(param_2 + 1,&local_7c);
    puVar11 = &DAT_0047af6c;
    FUN_00404548((int *)&local_78,5);
    FUN_0042ba94(local_78,1,4,puVar11);
    goto LAB_0047aecb;
  }
  iVar7 = FUN_00476e6c(*(int *)(param_1 + 0x10),(int)unaff_ESI);
  if (iVar7 == -1) {
    if (iVar8 == 0) {
      iVar6 = FUN_004047cc(" ",unaff_EBX);
      if (iVar6 == 0) {
        FUN_004041c8((int *)&local_24);
        FUN_00404260((int *)&stack0xffffffe4,(int)unaff_EBX);
      }
      else {
        FUN_004046e8((int)unaff_EBX,1,iVar6 - 1,(int *)&stack0xffffffe4);
        FUN_004046e8((int)unaff_EBX,iVar6 + 1,0x7fffffff,(int *)&local_24);
      }
      FUN_0047743c(param_1,(int *)0x0,unaff_EDI,0,param_2 + 1,(int)local_24);
    }
    else {
      uVar9 = iVar6 == 0;
      if ((iVar6 < 1) || (uVar9 = iVar8 == iVar6, iVar8 <= iVar6)) {
        FUN_004046e8((int)unaff_EBX,iVar8 + 1,0x7fffffff,(int *)&stack0xffffffe4);
        while( true ) {
          FUN_004046e8((int)unaff_EDI,1,1,(int *)&local_88);
          FUN_004045d4(local_88,(uint *)&DAT_0047af24);
          if (!(bool)uVar9) break;
          FUN_00404728((int *)&stack0xffffffe4,1,1);
        }
        while( true ) {
          ppuVar17 = &local_8c;
          iVar6 = FUN_00404488((int)unaff_EDI);
          FUN_004046e8((int)unaff_EDI,iVar6,1,(int *)ppuVar17);
          FUN_004045d4(local_8c,(uint *)&DAT_0047af24);
          if (!(bool)uVar9) break;
          iVar6 = FUN_00404488((int)unaff_EDI);
          FUN_00404728((int *)&stack0xffffffe4,iVar6,1);
        }
        puVar18 = (uint *)&stack0xffffffd4;
        piVar5 = (int *)&stack0xffffffd0;
        puVar15 = (uint *)&stack0xffffffcf;
        FUN_0047a008(param_1,(byte *)unaff_EDI,&local_28,puVar15,piVar5,(int *)puVar18);
        cVar3 = (char)((uint)puVar15 >> 0x18);
        if (cVar3 == 'E') {
          FUN_004085a8(param_2 + 1,&local_94);
          in_stack_ffffffb8 = *(uint **)(param_1 + 0x14);
          puVar11 = &DAT_0047af6c;
          local_50 = (uint *)0x47a93e;
          FUN_00404548((int *)&local_90,5);
          local_50 = (uint *)0x47a952;
          FUN_0042ba94(local_90,1,4,puVar11);
        }
        else {
          uVar4 = extraout_ECX;
          if (cVar3 == 'N') {
            iVar6 = FUN_00403448((int *)&DAT_004760bc,'\x01',extraout_ECX);
            FUN_0040421c((int *)(iVar6 + 8),unaff_ESI);
            *(int **)(iVar6 + 4) = local_28;
            piVar14 = *(int **)(*(int *)(param_1 + 0x10) + 0x24);
            uVar4 = (**(code **)(*piVar14 + 0x38))(piVar14,unaff_ESI);
            piVar14 = *(int **)(*(int *)(param_1 + 0x10) + 0x24);
            (**(code **)(*piVar14 + 0x24))(piVar14,uVar4,iVar6);
            uVar4 = extraout_ECX_00;
          }
          uVar9 = cVar3 == 'S';
          if ((bool)uVar9) {
            iVar6 = FUN_00403448((int *)&DAT_0047612c,'\x01',uVar4);
            FUN_0040421c((int *)(iVar6 + 8),unaff_ESI);
            FUN_0040421c((int *)(iVar6 + 4),puVar18);
            piVar14 = *(int **)(*(int *)(param_1 + 0x10) + 0x24);
            uVar4 = (**(code **)(*piVar14 + 0x38))(piVar14,unaff_ESI);
            piVar14 = *(int **)(*(int *)(param_1 + 0x10) + 0x24);
            (**(code **)(*piVar14 + 0x24))(piVar14,uVar4,iVar6);
            FUN_00408258(*(byte **)(iVar6 + 8),(int *)&local_98);
            FUN_004045d4(local_98,(uint *)"LAUNCHERID");
            uVar4 = extraout_ECX_01;
            if ((bool)uVar9) {
              FUN_00477010(*(int *)(param_1 + 0x10),puVar18);
              uVar4 = extraout_ECX_02;
            }
          }
          if (cVar3 == 'O') {
            iVar6 = FUN_00403448((int *)&DAT_004761a4,'\x01',uVar4);
            *(int **)(iVar6 + 4) = piVar5;
            piVar5 = *(int **)(*(int *)(param_1 + 0x10) + 0x24);
            uVar4 = (**(code **)(*piVar5 + 0x38))(piVar5,unaff_ESI);
            piVar5 = *(int **)(*(int *)(param_1 + 0x10) + 0x24);
            (**(code **)(*piVar5 + 0x24))(piVar5,uVar4,iVar6);
          }
        }
      }
      else {
        FUN_004085a8(param_2 + 1,&local_84);
        puVar11 = &DAT_0047af6c;
        FUN_00404548((int *)&local_80,5);
        FUN_0042ba94(local_80,1,4,puVar11);
      }
    }
    goto LAB_0047aecb;
  }
  if (iVar8 == 0) {
    piVar5 = *(int **)(*(int *)(param_1 + 0x10) + 0x24);
    piVar5 = (int *)(**(code **)(*piVar5 + 0x18))(piVar5,iVar7);
    uVar4 = FUN_00403604(piVar5,(int)&DAT_0047604c);
    if ((char)uVar4 == '\0') {
      if (iVar6 == 0) {
        local_50 = (uint *)0x47b088;
        FUN_004085a8(param_2 + 1,&local_a0);
        local_58 = (uint *)0x47af54;
        local_5c = *(byte **)(param_1 + 0x14);
        puVar11 = &DAT_0047af6c;
        local_64 = (byte *)0x47aaf1;
        FUN_00404548((int *)&local_9c,5);
        local_64 = (byte *)0x47ab05;
        FUN_0042ba94(local_9c,1,4,puVar11);
      }
      else {
        local_50 = (uint *)0x47ab21;
        FUN_004046e8((int)unaff_EBX,iVar6 + 1,0x7fffffff,(int *)&stack0xffffffe4);
        iVar6 = FUN_004047cc(" ",(char *)unaff_EDI);
        if (iVar6 == 0) {
          FUN_004041c8((int *)&local_24);
        }
        else {
          local_50 = (uint *)0x47ab52;
          FUN_004046e8((int)unaff_EDI,iVar6 + 1,0x7fffffff,(int *)&local_24);
          local_50 = (uint *)0x47ab66;
          FUN_004046e8((int)unaff_EDI,1,iVar6 - 1,(int *)&stack0xffffffe4);
        }
        local_50 = (uint *)(param_2 + 1);
        in_stack_ffffffb8 = (uint *)0x0;
        local_58 = (uint *)0x47ab7f;
        FUN_0047743c(param_1,piVar5,unaff_EDI,0,(uint)local_50,(int)local_24);
      }
    }
    else {
      FUN_004773cc(*(int *)(param_1 + 0x10),(int)piVar5,'\0');
    }
    goto LAB_0047aecb;
  }
  piVar5 = *(int **)(*(int *)(param_1 + 0x10) + 0x24);
  (**(code **)(*piVar5 + 0x18))(piVar5,iVar7);
  cVar3 = (char)((uint)in_stack_ffffffcc >> 0x18);
  uVar9 = iVar6 == iVar8;
  if ((iVar6 <= iVar8) && (uVar9 = iVar6 == 0, !(bool)uVar9)) {
    FUN_004046e8((int)unaff_EBX,iVar6 + 1,(iVar8 - iVar6) - 1,(int *)&stack0xffffffe4);
    FUN_004046e8((int)unaff_EBX,iVar8 + 1,0x7fffffff,(int *)&local_20);
    puVar18 = (uint *)&stack0xffffffd4;
    piVar5 = (int *)&stack0xffffffd0;
    in_stack_ffffffb8 = (uint *)&stack0xffffffcf;
    piVar14 = (int *)0x47ade9;
    FUN_0047a008(param_1,local_20,&local_28,in_stack_ffffffb8,piVar5,(int *)puVar18);
    if (cVar3 == 'E') {
      FUN_004085a8(param_2 + 1,&local_c0);
      in_stack_ffffffb8 = *(uint **)(param_1 + 0x14);
      puVar11 = &DAT_0047af6c;
      local_50 = (uint *)0x47ae2b;
      FUN_00404548((int *)&local_bc,5);
      local_50 = (uint *)0x47ae3f;
      FUN_0042ba94(local_bc,1,4,puVar11);
    }
    else {
      if (cVar3 == 'N') {
        in_stack_ffffffb8 = (uint *)(param_2 + 1);
        piVar14 = local_28;
        FUN_0047c424(param_1,local_28,unaff_EDI,(uint)in_stack_ffffffb8,'N',0,(char *)0x0,
                     (int)local_28);
      }
      if (cVar3 == 'S') {
        local_58 = (uint *)CONCAT31((int3)((uint)puVar18 >> 8),0x53);
        in_stack_ffffffb8 = (uint *)(param_2 + 1);
        local_50 = puVar18;
        FUN_0047c424(param_1,piVar14,unaff_EDI,(uint)in_stack_ffffffb8,'S',0,(char *)puVar18,0);
      }
      if (cVar3 == 'O') {
        local_50 = (uint *)0x0;
        local_58 = (uint *)CONCAT31((int3)((uint)piVar5 >> 8),0x4f);
        in_stack_ffffffb8 = (uint *)(param_2 + 1);
        FUN_0047c424(param_1,piVar14,unaff_EDI,(uint)in_stack_ffffffb8,'O',piVar5,(char *)0x0,0);
      }
    }
    goto LAB_0047aecb;
  }
  FUN_004046e8((int)unaff_EBX,iVar8 + 1,0x7fffffff,(int *)&stack0xffffffe4);
  while( true ) {
    FUN_004046e8((int)unaff_EDI,1,1,(int *)&local_a4);
    FUN_004045d4(local_a4,(uint *)&DAT_0047af24);
    if (!(bool)uVar9) break;
    FUN_00404728((int *)&stack0xffffffe4,1,1);
  }
  while( true ) {
    ppuVar17 = &local_a8;
    iVar6 = FUN_00404488((int)unaff_EDI);
    FUN_004046e8((int)unaff_EDI,iVar6,1,(int *)ppuVar17);
    FUN_004045d4(local_a8,(uint *)&DAT_0047af24);
    cVar3 = (char)((uint)in_stack_ffffffcc >> 0x18);
    if (!(bool)uVar9) break;
    iVar6 = FUN_00404488((int)unaff_EDI);
    FUN_00404728((int *)&stack0xffffffe4,iVar6,1);
  }
  piVar5 = (int *)&stack0xffffffd4;
  piVar14 = (int *)&stack0xffffffd0;
  in_stack_ffffffb8 = (uint *)&stack0xffffffcf;
  piVar12 = (int *)0x47ac63;
  FUN_0047a008(param_1,(byte *)unaff_EDI,&local_28,in_stack_ffffffb8,piVar14,piVar5);
  if (cVar3 == 'E') {
    FUN_004085a8(param_2 + 1,&local_b0);
    in_stack_ffffffb8 = *(uint **)(param_1 + 0x14);
    puVar11 = &DAT_0047af6c;
    local_50 = (uint *)0x47aca5;
    FUN_00404548((int *)&local_ac,5);
    local_50 = (uint *)0x47acb9;
    FUN_0042ba94(local_ac,1,4,puVar11);
    goto LAB_0047aecb;
  }
  if (cVar3 == 'N') {
    piVar13 = (int *)0x47acd5;
    uVar4 = FUN_00403604(piVar12,(int)&DAT_004760bc);
    piVar12 = piVar13;
    if ((char)uVar4 == '\0') goto LAB_0047acd9;
LAB_0047ad09:
    if (cVar3 == 'N') {
      piVar13[1] = (int)local_28;
    }
    if (cVar3 == 'S') {
      piVar12 = piVar13 + 1;
      piVar13 = (int *)0x47ad2c;
      FUN_0040421c(piVar12,piVar5);
    }
    if (cVar3 == 'O') {
      piVar13[1] = (int)piVar14;
    }
  }
  else {
LAB_0047acd9:
    if (cVar3 == 'S') {
      piVar13 = (int *)0x47aced;
      uVar4 = FUN_00403604(piVar12,(int)&DAT_0047612c);
      piVar12 = piVar13;
      if ((char)uVar4 != '\0') goto LAB_0047ad09;
    }
    if (cVar3 == 'O') {
      piVar13 = (int *)0x47ad05;
      uVar4 = FUN_00403604(piVar12,(int)&DAT_004761a4);
      if ((char)uVar4 != '\0') goto LAB_0047ad09;
    }
    FUN_004085a8(param_2 + 1,(int *)&local_b8);
    local_50 = *(uint **)(param_1 + 0x14);
    puVar11 = &DAT_0047af6c;
    local_58 = (uint *)0x47ad88;
    FUN_00404548((int *)&local_b4,7);
    local_58 = (uint *)0x47ad9c;
    FUN_0042ba94(local_b4,1,4,puVar11);
    in_stack_ffffffb8 = local_b8;
  }
LAB_0047aecb:
  *in_FS_OFFSET = (int)in_stack_ffffffb8;
  FUN_004041ec(&local_c0,0x22);
  FUN_004041c8((int *)&stack0xffffffd4);
  FUN_004041ec((int *)&local_24,5);
  return;
}


