
/* ==== FUN_0040b1ae @ 0040b1ae ==== 
 * signature: undefined __register FUN_0040b1ae(undefined * param_1, int * param_2, double * param_3)
 * body: 0040b1ae-0040b1af
 */

void FUN_0040b1ae(undefined *param_1,int *param_2,double *param_3)

{
  bool bVar1;
  WORD WVar2;
  undefined4 uVar3;
  PCNZCH pCVar4;
  undefined2 extraout_var;
  int iVar5;
  uint uVar6;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  ushort uVar7;
  uint uVar8;
  undefined4 *in_FS_OFFSET;
  undefined **ppuVar9;
  undefined4 uStack_44;
  code *pcStack_40;
  code *pcStack_3c;
  undefined *puStack_2c;
  undefined *puStack_28;
  int iStack_24;
  undefined *puStack_20;
  byte bStack_1c;
  byte bStack_1b;
  char cStack_1a;
  byte bStack_19;
  ushort uStack_18;
  ushort uStack_16;
  ushort uStack_14;
  ushort uStack_12;
  ushort uStack_10;
  char cStack_e;
  undefined1 uStack_d;
  double *pdStack_c;
  int iStack_8;
  
  pcStack_3c = (code *)&stack0xfffffffc;
  puStack_2c = (undefined *)0x0;
  puStack_28 = (undefined *)0x0;
  iStack_24 = 0;
  puStack_20 = (undefined *)0x0;
  pcStack_40 = thunk_FUN_00403bcc;
  uStack_44 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_44;
  uVar8 = 0;
  uStack_16 = 0;
  uStack_18 = 0;
  bStack_1c = 0;
  uStack_d = 0;
  pdStack_c = param_3;
  uVar3 = FUN_0040b06c((int)DAT_00484690);
  cStack_e = (char)uVar3;
  iStack_8 = 0;
  if ((DAT_00484690 == (char *)0x0) || (*DAT_00484690 != 'g')) {
    pCVar4 = FUN_0040cde4(&DAT_0040b4e4,DAT_00484690);
    if (0 < (int)pCVar4) {
      iStack_8 = DAT_00484770;
    }
  }
  else {
    FUN_0040b0b8(param_1,param_2);
    FUN_004046e8((int)param_1,1,*param_2 - 1,&iStack_24);
    FUN_004084a8(iStack_24,(int *)&puStack_20);
    iStack_8 = FUN_0040b100(puStack_20);
  }
  bVar1 = FUN_0040af14((int)param_1,param_2,&uStack_10,(char *)&bStack_19);
  if (((bVar1) && (uVar3 = FUN_0040b034((int)param_1,param_2,DAT_0048468d), (char)uVar3 != '\0')) &&
     (bVar1 = FUN_0040af14((int)param_1,param_2,&uStack_12,&cStack_1a), bVar1)) {
    uVar3 = FUN_0040b034((int)param_1,param_2,DAT_0048468d);
    if ((char)uVar3 == '\0') {
      WVar2 = FUN_0040a2c4();
      uVar8 = CONCAT22(extraout_var,WVar2);
      if (cStack_e == '\x01') {
        uStack_18 = uStack_10;
        uStack_16 = uStack_12;
      }
      else {
        uStack_16 = uStack_10;
        uStack_18 = uStack_12;
      }
    }
    else {
      bVar1 = FUN_0040af14((int)param_1,param_2,&uStack_14,(char *)&bStack_1b);
      if (!bVar1) goto LAB_0040b4b0;
      if (cStack_e == '\0') {
        uVar8 = (uint)uStack_14;
        bStack_1c = bStack_1b;
        uStack_16 = uStack_10;
        uStack_18 = uStack_12;
      }
      else if (cStack_e == '\x01') {
        uVar8 = (uint)uStack_14;
        bStack_1c = bStack_1b;
        uStack_16 = uStack_12;
        uStack_18 = uStack_10;
      }
      else if (cStack_e == '\x02') {
        uVar8 = (uint)uStack_10;
        bStack_1c = bStack_19;
        uStack_16 = uStack_12;
        uStack_18 = uStack_14;
      }
      if (iStack_8 < 1) {
        if (bStack_1c < 3) {
          WVar2 = FUN_0040a2c4();
          uVar7 = (short)uVar8 + (short)((int)((uint)WVar2 - (uint)DAT_004820d8) / 100) * 100;
          uVar8 = (uint)uVar7;
          if ((DAT_004820d8 != 0) && ((int)(uint)uVar7 < (int)((uint)WVar2 - (uint)DAT_004820d8))) {
            uVar8 = (uint)(ushort)(uVar7 + 100);
          }
        }
      }
      else {
        uVar8 = FUN_0040b154(uVar8,extraout_EDX,extraout_ECX,(int)&stack0xfffffffc);
      }
    }
    FUN_0040b034((int)param_1,param_2,DAT_0048468d);
    FUN_0040aef0((int)param_1,param_2);
    if ((DAT_00484750 != '\0') && (iVar5 = FUN_004047cc("ddd",DAT_00484690), iVar5 != 0)) {
      if ((byte)(*DAT_004846a4 - 0x30U) < 10) {
        FUN_0040b0b8(param_1,param_2);
      }
      else {
        do {
          while ((iVar5 = FUN_00404488((int)param_1), *param_2 <= iVar5 &&
                 (param_1[*param_2 + -1] != ' '))) {
            *param_2 = *param_2 + 1;
          }
          FUN_0040aef0((int)param_1,param_2);
          iVar5 = FUN_00404488((int)param_1);
          if (iVar5 < *param_2) break;
          ppuVar9 = &puStack_28;
          uVar6 = FUN_00404488((int)DAT_0048469c);
          FUN_004046e8((int)param_1,*param_2,uVar6,(int *)ppuVar9);
          iVar5 = FUN_00408438(DAT_0048469c,puStack_28);
          if (iVar5 == 0) break;
          ppuVar9 = &puStack_2c;
          uVar6 = FUN_00404488((int)DAT_004846a0);
          FUN_004046e8((int)param_1,*param_2,uVar6,(int *)ppuVar9);
          iVar5 = FUN_00408438(DAT_004846a0,puStack_2c);
        } while (iVar5 != 0);
      }
    }
    uStack_d = FUN_0040a068(uVar8,uStack_16,uStack_18,pdStack_c);
  }
LAB_0040b4b0:
  *in_FS_OFFSET = uStack_44;
  pcStack_3c = FUN_0040b4d2;
  pcStack_40 = (code *)0x40b4ca;
  FUN_004041ec((int *)&puStack_2c,4);
  return;
}


