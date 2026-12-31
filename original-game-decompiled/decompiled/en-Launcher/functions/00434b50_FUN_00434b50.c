
/* ==== FUN_00434b50 @ 00434b50 ==== 
 * signature: undefined __register FUN_00434b50(POINT * param_1)
 * body: 00434b50-00434e1d
 */

void FUN_00434b50(POINT *param_1)

{
  char cVar1;
  bool bVar2;
  undefined1 uVar3;
  short sVar4;
  uint uVar5;
  int *piVar6;
  HWND pHVar7;
  HCURSOR pHVar8;
  undefined4 uVar9;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  uint uVar10;
  int *piVar11;
  byte bVar12;
  LONG LVar13;
  int iVar14;
  int local_1c;
  bool local_18 [4];
  int local_14;
  int local_10;
  
  bVar12 = 0;
  if (((DAT_00484b7c == '\0') &&
      (uVar5 = DAT_00484b6c - param_1->x, uVar10 = (int)uVar5 >> 0x1f,
      (int)((uVar5 ^ uVar10) - uVar10) < DAT_00484b78)) &&
     (uVar5 = DAT_00484b70 - param_1->y, uVar10 = (int)uVar5 >> 0x1f,
     (int)((uVar5 ^ uVar10) - uVar10) < DAT_00484b78)) {
    return;
  }
  piVar6 = FUN_00434a30(param_1,&local_1c,*(char *)((int)DAT_00484b5c + 0x9b),DAT_00484b5c);
  if ((DAT_00484b7c == '\0') && (DAT_00484b80 != (int *)0x0)) {
    iVar14 = DAT_00484b70;
    pHVar7 = GetDesktopWindow();
    FUN_0043edc8(DAT_00484b80,pHVar7,DAT_00484b6c,iVar14);
  }
  cVar1 = DAT_00484b7c;
  local_18[0] = *(char *)((int)DAT_00484b5c + 0x9b) != '\0';
  if (local_18[0]) {
    DAT_00484b7c = '\x02';
  }
  else {
    DAT_00484b7c = '\x01';
  }
  local_18[0] = local_18[0] && cVar1 != '\0';
  if (piVar6 != (int *)DAT_00484b60[1]) {
    FUN_00434a80(CONCAT31((int3)((uint)DAT_00484b60 >> 8),1));
    if (DAT_00484b60 == (int *)0x0) {
      return;
    }
    DAT_00484b60[1] = (int)piVar6;
    DAT_00484b60[2] = local_1c;
    piVar11 = DAT_00484b60;
    DAT_00484b60[3] = param_1->x;
    piVar11[4] = param_1->y;
    FUN_00434a80(0);
    if (DAT_00484b60 == (int *)0x0) {
      return;
    }
  }
  piVar11 = DAT_00484b60;
  DAT_00484b60[3] = param_1->x;
  piVar11[4] = param_1->y;
  if (DAT_00484b60[1] != 0) {
    FUN_00436784((int *)DAT_00484b60[1],&param_1->x,&local_14);
    piVar11 = DAT_00484b60;
    DAT_00484b60[5] = local_14;
    piVar11[6] = local_10;
  }
  LVar13 = param_1->y;
  bVar2 = FUN_00434a80(CONCAT31((int3)((uint)LVar13 >> 8),2));
  sVar4 = (**(code **)(*DAT_00484b60 + 4))(DAT_00484b60,bVar2,param_1->x,LVar13);
  if (DAT_00484b80 != (int *)0x0) {
    if ((piVar6 == (int *)0x0) || ((*(byte *)((int)piVar6 + 0x51) & 0x20) != 0)) {
      FUN_0043edb0((int)DAT_00484b80,sVar4);
      if (*(char *)((int)DAT_00484b80 + 0x6a) == '\0') {
        LVar13 = param_1->y;
        pHVar7 = GetDesktopWindow();
        FUN_0043edc8(DAT_00484b80,pHVar7,param_1->x,LVar13);
      }
      else {
        FUN_0043eeb0((int)DAT_00484b80,param_1->x,param_1->y);
      }
    }
    else {
      FUN_0043ef24((int)DAT_00484b80);
      pHVar8 = (HCURSOR)FUN_00454278(*(int *)PTR_DAT_00483bcc,(int)sVar4);
      SetCursor(pHVar8);
    }
  }
  pHVar8 = (HCURSOR)FUN_00454278(*(int *)PTR_DAT_00483bcc,(int)sVar4);
  SetCursor(pHVar8);
  if (DAT_00484b7c == '\x02') {
    if (piVar6 == (int *)0x0) {
      FUN_00403674((int *)DAT_00484b60[0xe],DAT_00484b60,param_1->x);
    }
    else {
      piVar6 = (int *)FUN_00434abc();
      DAT_00484b60[0x16] = (int)piVar6;
      if (piVar6 == (int *)0x0) {
        uVar3 = FUN_00403674((int *)DAT_00484b60[1],DAT_00484b60 + 5,extraout_ECX);
        *(undefined1 *)(DAT_00484b60 + 0x15) = uVar3;
      }
      else {
        FUN_00436784(piVar6,&param_1->x,(int *)local_18);
        uVar3 = FUN_00403674(piVar6,local_18,extraout_ECX_00);
        *(undefined1 *)(DAT_00484b60 + 0x15) = uVar3;
      }
    }
    if ((DAT_00484b60 != (int *)0x0) &&
       (uVar9 = FUN_00408300(DAT_00484b60 + 0x11,DAT_00484b60 + 0x17,0x10), (char)uVar9 == '\0')) {
      if ((char)local_1c != '\0') {
        (**(code **)(*DAT_00484b60 + 0x34))();
      }
      (**(code **)(*DAT_00484b60 + 0x30))();
      piVar11 = DAT_00484b60 + (uint)bVar12 * -2 + 0x18;
      piVar6 = DAT_00484b60 + (uint)bVar12 * -2 + 0x12;
      DAT_00484b60[0x17] = DAT_00484b60[0x11];
      *piVar11 = *piVar6;
      piVar11[(uint)bVar12 * -2 + 1] = piVar6[(uint)bVar12 * -2 + 1];
      (piVar11 + (uint)bVar12 * -2 + 1)[(uint)bVar12 * -2 + 1] =
           (piVar6 + (uint)bVar12 * -2 + 1)[(uint)bVar12 * -2 + 1];
    }
  }
  return;
}


