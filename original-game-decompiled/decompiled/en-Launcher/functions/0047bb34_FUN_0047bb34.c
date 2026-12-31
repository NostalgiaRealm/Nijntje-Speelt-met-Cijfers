
/* ==== FUN_0047bb34 @ 0047bb34 ==== 
 * signature: undefined __register FUN_0047bb34(int param_1, int param_2)
 * body: 0047bb34-0047c302
 */

void FUN_0047bb34(int param_1,int param_2)

{
  bool bVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint *unaff_EBX;
  uint *unaff_ESI;
  byte *unaff_EDI;
  undefined4 *in_FS_OFFSET;
  byte bVar7;
  undefined1 uVar8;
  bool bVar9;
  bool bVar10;
  undefined4 *local_7c;
  int local_78;
  undefined4 *local_74;
  uint *local_70;
  uint *local_6c;
  uint *local_68;
  uint *local_64;
  uint *local_60;
  uint *local_5c;
  uint *local_58;
  uint *local_54;
  uint *local_50;
  char local_4b;
  byte local_4a;
  byte local_49;
  int local_48;
  int *local_44;
  int *local_40;
  uint *local_3c;
  int **in_stack_ffffffc8;
  char cVar12;
  int **ppiVar11;
  uint **ppuVar13;
  int *piVar14;
  int *piVar15;
  uint *puVar16;
  int **ppiVar17;
  uint **ppuVar18;
  byte local_11;
  int local_c;
  int local_8;
  
  ppuVar18 = (uint **)&stack0xfffffffc;
  iVar6 = 0xe;
  do {
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  LOCK();
  UNLOCK();
  local_c = param_2;
  local_8 = param_1;
  FUN_00404678(param_2);
  uVar8 = 1;
  ppiVar17 = (int **)&DAT_0047c303;
  puVar16 = (uint *)*in_FS_OFFSET;
  *in_FS_OFFSET = &stack0xffffffd4;
  FUN_004041c8((int *)0x0);
  while( true ) {
    FUN_004046e8(local_c,1,1,(int *)&local_50);
    FUN_004045d4(local_50,(uint *)&DAT_0047c31c);
    if (!(bool)uVar8) break;
    FUN_00404728(&local_c,1,1);
  }
  while( true ) {
    ppuVar13 = &local_54;
    iVar6 = FUN_00404488(local_c);
    FUN_004046e8(local_c,iVar6,1,(int *)ppuVar13);
    FUN_004045d4(local_54,(uint *)&DAT_0047c31c);
    if (!(bool)uVar8) break;
    iVar6 = FUN_00404488(local_c);
    FUN_00404728(&local_c,iVar6,1);
  }
  local_11 = 1;
  FUN_00404260((int *)&stack0xffffffe8,0x47c328);
  bVar1 = false;
  FUN_004041c8((int *)&stack0xffffffe0);
  iVar6 = 1;
  do {
    local_4b = '\x01';
    iVar5 = FUN_00404488(local_c);
    if (iVar5 <= iVar6) {
LAB_0047c2bb:
      *in_FS_OFFSET = puVar16;
      FUN_004041ec((int *)&local_7c,0xc);
      FUN_004041c8(&local_48);
      FUN_004041c8((int *)&local_3c);
      FUN_004041c8((int *)&stack0xffffffd4);
      FUN_004041ec((int *)&stack0xffffffdc,4);
      FUN_004041c8(&local_c);
      return;
    }
    cVar12 = *(char *)(local_c + -1 + iVar6);
    if (cVar12 == '\"') {
      bVar1 = (bool)(bVar1 ^ 1);
    }
    else if ((!bVar1) && (bVar2 = cVar12 - 0x3c, uVar8 = bVar2 == 3, bVar2 < 3)) {
      local_4b = '\0';
      FUN_004046e8(local_c,iVar6,2,(int *)&local_58);
      FUN_004045d4(local_58,(uint *)&DAT_0047c334);
      if ((bool)uVar8) {
LAB_0047bca6:
        FUN_004046e8(local_c,iVar6,2,(int *)&stack0xffffffe4);
        iVar6 = iVar6 + 1;
      }
      else {
        FUN_004046e8(local_c,iVar6,2,(int *)&local_5c);
        FUN_004045d4(local_5c,(uint *)&DAT_0047c340);
        if ((bool)uVar8) goto LAB_0047bca6;
        FUN_004046e8(local_c,iVar6,2,(int *)&local_60);
        FUN_004045d4(local_60,(uint *)&DAT_0047c34c);
        if ((bool)uVar8) goto LAB_0047bca6;
        FUN_004046e8(local_c,iVar6,1,(int *)&stack0xffffffe4);
      }
      iVar6 = iVar6 + 1;
      for (iVar5 = iVar6; iVar3 = FUN_00404488(local_c), iVar5 <= iVar3; iVar5 = iVar5 + 1) {
        cVar12 = *(char *)(local_c + -1 + iVar5);
        if (cVar12 == '\"') {
          bVar1 = (bool)(bVar1 ^ 1);
        }
        else if ((!bVar1) && (cVar12 == ' ')) break;
      }
      FUN_004046e8(local_c,iVar6,iVar5 - iVar6,(int *)&stack0xffffffdc);
      iVar5 = iVar5 + 1;
      uVar8 = iVar5 == 0;
      FUN_004046e8((int)unaff_EDI,1,1,(int *)&local_64);
      FUN_004045d4(local_64,(uint *)&DAT_0047c358);
      if ((bool)uVar8) {
        iVar6 = 0;
      }
      else {
        iVar6 = FUN_004047cc(".",(char *)unaff_EDI);
      }
      if (iVar6 == 0) {
        piVar14 = (int *)&stack0xffffffd0;
        in_stack_ffffffc8 = (int **)&stack0xffffffcf;
        local_3c = (uint *)0x47bdeb;
        FUN_0047a008(local_8,unaff_EDI,&stack0xffffffd8,(uint *)in_stack_ffffffc8,piVar14,
                     (int *)&stack0xffffffd4);
        cVar12 = (char)((uint)piVar14 >> 0x18);
      }
      else {
        FUN_004046e8((int)unaff_EDI,1,iVar6 - 1,&local_48);
        piVar14 = *(int **)(*(int *)(local_8 + 0x10) + 0x24);
        iVar3 = (**(code **)(*piVar14 + 0x54))(piVar14,local_48);
        if (iVar3 < 0) {
          FUN_0040421c((int *)0x0,(undefined4 *)"Unknown object");
          goto LAB_0047c2bb;
        }
        piVar14 = *(int **)(*(int *)(local_8 + 0x10) + 0x24);
        local_44 = (int *)(**(code **)(*piVar14 + 0x18))(piVar14,iVar3);
        unaff_EDI = &stack0xffffffd8;
        ppuVar18 = (uint **)&stack0xffffffd4;
        ppiVar17 = (int **)&stack0xffffffd0;
        puVar16 = (uint *)&stack0xffffffcf;
        cVar12 = '\0';
        FUN_004046e8((int)unaff_EDI,iVar6 + 1,0x7fffffff,(int *)&local_68);
        FUN_0047b184(local_8,local_44,local_68,(undefined1 *)puVar16,ppiVar17,(int *)ppuVar18,
                     (int *)unaff_EDI);
      }
      uVar8 = cVar12 == 'E';
      if ((bool)uVar8) {
        FUN_0040421c((int *)0x0,(undefined4 *)"Expression not understood");
        goto LAB_0047c2bb;
      }
      FUN_004046e8((int)ppuVar18,1,1,(int *)&local_6c);
      FUN_004045d4(local_6c,(uint *)&DAT_0047c358);
      if ((bool)uVar8) {
        iVar6 = 0;
      }
      else {
        iVar6 = FUN_004047cc(".",(char *)ppuVar18);
      }
      if (iVar6 == 0) {
        ppiVar11 = &local_40;
        puVar16 = (uint *)&local_49;
        local_3c = (uint *)0x47bee6;
        FUN_0047a008(local_8,(byte *)ppuVar18,&stack0xffffffc8,puVar16,(int *)ppiVar11,
                     (int *)&local_3c);
        bVar2 = (byte)((uint)ppiVar11 >> 0x18);
      }
      else {
        FUN_004046e8((int)ppuVar18,1,iVar6 - 1,&local_48);
        piVar14 = *(int **)(*(int *)(local_8 + 0x10) + 0x24);
        iVar3 = (**(code **)(*piVar14 + 0x54))(piVar14,local_48);
        if (iVar3 < 0) {
          FUN_0040421c((int *)0x0,(undefined4 *)"Unknown object");
          goto LAB_0047c2bb;
        }
        piVar14 = *(int **)(*(int *)(local_8 + 0x10) + 0x24);
        local_44 = (int *)(**(code **)(*piVar14 + 0x18))(piVar14,iVar3);
        unaff_EDI = &stack0xffffffc8;
        ppuVar18 = &local_3c;
        ppiVar17 = &local_40;
        puVar16 = (uint *)&local_49;
        bVar2 = 0;
        FUN_004046e8((int)ppuVar18,iVar6 + 1,0x7fffffff,(int *)&local_70);
        FUN_0047b184(local_8,local_44,local_70,(undefined1 *)puVar16,ppiVar17,(int *)ppuVar18,
                     (int *)unaff_EDI);
      }
      if (local_49 == 0x45) {
        FUN_0040421c((int *)0x0,(undefined4 *)"Expression not understood");
        goto LAB_0047c2bb;
      }
      piVar14 = (int *)0x47bf0a;
      FUN_004041c8((int *)&stack0xffffffe0);
      if (bVar2 == 0x4f) {
        piVar15 = (int *)0x47bf1e;
        uVar4 = FUN_00403604(piVar14,(int)&DAT_0047612c);
        if ((char)uVar4 != '\0') {
          bVar2 = 0x53;
          piVar14 = piVar15 + 1;
          piVar15 = (int *)0x47bf34;
          FUN_00404260((int *)&stack0xffffffd4,*piVar14);
        }
        piVar14 = (int *)0x47bf42;
        uVar4 = FUN_00403604(piVar15,(int)&DAT_004760bc);
        if ((char)uVar4 != '\0') {
          bVar2 = 0x4e;
          ppiVar17 = (int **)piVar14[1];
        }
      }
      if (local_49 == 0x4f) {
        uVar4 = FUN_00403604(local_40,(int)&DAT_0047612c);
        if ((char)uVar4 != '\0') {
          local_49 = 0x53;
          FUN_00404260((int *)&local_3c,local_40[1]);
        }
        uVar4 = FUN_00403604(local_40,(int)&DAT_004760bc);
        if ((char)uVar4 != '\0') {
          local_49 = 0x4e;
          in_stack_ffffffc8 = (int **)local_40[1];
        }
      }
      local_4a = 0;
      if (bVar2 != local_49) {
        FUN_0040421c((int *)0x0,(undefined4 *)"Comparison not valid");
        goto LAB_0047c2bb;
      }
      bVar9 = bVar2 == 0x4f;
      if (bVar9) {
        FUN_004045d4(unaff_ESI,(uint *)&DAT_0047c3cc);
        if (((!bVar9) && (FUN_004045d4(unaff_ESI,(uint *)&DAT_0047c3d8), !bVar9)) &&
           (FUN_004045d4(unaff_ESI,(uint *)&DAT_0047c340), !bVar9)) {
          piVar14 = (int *)0x47bffe;
          FUN_004045d4(unaff_ESI,(uint *)&DAT_0047c34c);
          if (!bVar9) {
            bVar9 = piVar14 == local_40;
            local_4a = bVar9;
            FUN_004045d4(unaff_ESI,(uint *)&DAT_0047c334);
            if (bVar9) {
              local_4a = local_4a ^ 1;
            }
            goto LAB_0047c034;
          }
        }
        local_4a = 0;
        FUN_0040421c((int *)0x0,(undefined4 *)"Comparison not valid");
      }
LAB_0047c034:
      bVar9 = bVar2 == 0x4e;
      if (bVar9) {
        FUN_004045d4(unaff_ESI,(uint *)&DAT_0047c3cc);
        if (bVar9) {
          local_4a = (int)ppiVar17 < (int)in_stack_ffffffc8;
        }
        bVar9 = bVar9 && ppiVar17 == in_stack_ffffffc8;
        FUN_004045d4(unaff_ESI,(uint *)&DAT_0047c3d8);
        if (bVar9) {
          local_4a = (int)in_stack_ffffffc8 < (int)ppiVar17;
        }
        bVar9 = bVar9 && ppiVar17 == in_stack_ffffffc8;
        FUN_004045d4(unaff_ESI,(uint *)&DAT_0047c340);
        if (bVar9) {
          local_4a = (int)ppiVar17 <= (int)in_stack_ffffffc8;
        }
        bVar9 = bVar9 && ppiVar17 == in_stack_ffffffc8;
        FUN_004045d4(unaff_ESI,(uint *)&DAT_0047c34c);
        if (bVar9) {
          local_4a = (int)in_stack_ffffffc8 <= (int)ppiVar17;
        }
        bVar9 = bVar9 && ppiVar17 == in_stack_ffffffc8;
        FUN_004045d4(unaff_ESI,(uint *)&DAT_0047c3e4);
        if (bVar9) {
          local_4a = ppiVar17 == in_stack_ffffffc8;
        }
        bVar9 = bVar9 && ppiVar17 == in_stack_ffffffc8;
        FUN_004045d4(unaff_ESI,(uint *)&DAT_0047c334);
        if (bVar9) {
          local_4a = ppiVar17 != in_stack_ffffffc8;
        }
      }
      bVar7 = bVar2 < 0x53;
      bVar2 = bVar2 == 0x53;
      if ((bool)bVar2) {
        FUN_004045d4(unaff_ESI,(uint *)&DAT_0047c3cc);
        if ((bool)bVar2) {
          FUN_004045d4(puVar16,local_3c);
          local_4a = bVar7;
        }
        FUN_004045d4(unaff_ESI,(uint *)&DAT_0047c3d8);
        if ((bool)bVar2) {
          FUN_004045d4(puVar16,local_3c);
          local_4a = !(bool)bVar7 && !(bool)bVar2;
        }
        FUN_004045d4(unaff_ESI,(uint *)&DAT_0047c340);
        if ((bool)bVar2) {
          FUN_004045d4(puVar16,local_3c);
          local_4a = (bool)bVar7 || (bool)bVar2;
        }
        FUN_004045d4(unaff_ESI,(uint *)&DAT_0047c34c);
        if ((bool)bVar2) {
          FUN_004045d4(puVar16,local_3c);
          local_4a = !(bool)bVar7;
        }
        FUN_004045d4(unaff_ESI,(uint *)&DAT_0047c3e4);
        if ((bool)bVar2) {
          FUN_004045d4(puVar16,local_3c);
          local_4a = bVar2;
        }
        FUN_004045d4(unaff_ESI,(uint *)&DAT_0047c334);
        if ((bool)bVar2) {
          FUN_004045d4(puVar16,local_3c);
          local_4a = !(bool)bVar2;
        }
      }
      FUN_004045d4(unaff_EBX,(uint *)&DAT_0047c328);
      bVar9 = false;
      if ((bool)bVar2) {
        local_11 = local_11 & local_4a;
        bVar9 = local_11 == 0;
      }
      FUN_004045d4(unaff_EBX,(uint *)&DAT_0047c3f0);
      bVar10 = false;
      if (bVar9) {
        local_11 = local_11 | local_4a;
        bVar10 = local_11 == 0;
      }
      FUN_004045d4(unaff_EBX,(uint *)&DAT_0047c3fc);
      if (bVar10) {
        local_11 = local_11 ^ local_4a;
      }
      iVar6 = FUN_00404488(local_c);
      if (iVar6 < iVar5) goto LAB_0047c2bb;
      FUN_004041c8((int *)&stack0xffffffe8);
      for (; (iVar6 = FUN_00404488(local_c), iVar5 < iVar6 &&
             (*(char *)(local_c + -1 + iVar5) != ' ')); iVar5 = iVar5 + 1) {
        FUN_004043b0((int *)&local_74,
                     CONCAT31((int3)((uint)local_c >> 8),*(undefined1 *)(local_c + -1 + iVar5)));
        FUN_00404490((int *)&stack0xffffffe8,local_74);
      }
      iVar6 = iVar5 + 1;
      uVar8 = iVar6 == 0;
      FUN_00408258((byte *)unaff_EBX,&local_78);
      FUN_00404260((int *)&stack0xffffffe8,local_78);
      FUN_004045d4(unaff_EBX,(uint *)&DAT_0047c328);
      if ((!(bool)uVar8) &&
         ((FUN_004045d4(unaff_EBX,(uint *)&DAT_0047c3f0), !(bool)uVar8 &&
          (FUN_004045d4(unaff_EBX,(uint *)&DAT_0047c3fc), !(bool)uVar8)))) {
        puVar16 = (uint *)&DAT_0047c358;
        local_3c = (uint *)0x47c284;
        FUN_00404548((int *)0x0,3);
        goto LAB_0047c2bb;
      }
    }
    if (local_4b != '\0') {
      FUN_004043b0((int *)&local_7c,
                   CONCAT31((int3)((uint)local_c >> 8),*(undefined1 *)(local_c + -1 + iVar6)));
      FUN_00404490((int *)&stack0xffffffe0,local_7c);
      iVar6 = iVar6 + 1;
    }
  } while( true );
}


