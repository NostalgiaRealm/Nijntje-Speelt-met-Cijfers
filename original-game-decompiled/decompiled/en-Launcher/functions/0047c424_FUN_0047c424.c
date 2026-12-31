
/* ==== FUN_0047c424 @ 0047c424 ==== 
 * signature: undefined __register FUN_0047c424(int param_1, int * param_2, uint * param_3, uint param_4, char param_5, undefined4 param_6, char * param_7, int param_8)
 * body: 0047c424-0047ccf2
 */

void FUN_0047c424(int param_1,int *param_2,uint *param_3,uint param_4,char param_5,
                 undefined4 param_6,char *param_7,int param_8)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 *in_FS_OFFSET;
  bool bVar4;
  undefined *puVar5;
  undefined4 uStack_50;
  undefined4 uStack_3c;
  code *pcStack_38;
  undefined1 *puStack_34;
  int local_24;
  uint *local_20;
  int local_1c;
  uint *local_18;
  int local_14;
  undefined4 uStack_10;
  uint *local_c;
  int local_8;
  
  iVar3 = param_8;
  uStack_10 = 0;
  local_14 = 0;
  local_18 = (uint *)0x0;
  local_1c = 0;
  local_20 = (uint *)0x0;
  local_24 = 0;
  puStack_34 = (undefined1 *)0x47c450;
  local_c = param_3;
  local_8 = param_1;
  FUN_00404678((int)param_3);
  puStack_34 = (undefined1 *)0x47c458;
  FUN_00404678((int)param_7);
  pcStack_38 = thunk_FUN_00403bcc;
  uStack_3c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_3c;
  uStack_10 = uStack_10 & 0xffffff;
  puStack_34 = &stack0xfffffffc;
  FUN_00408258((byte *)local_c,&local_14);
  FUN_00404260((int *)&local_c,local_14);
  uVar1 = FUN_00403604(param_2,(int)&DAT_004761a4);
  if ((char)uVar1 != '\0') {
    param_2 = (int *)param_2[1];
  }
  uVar1 = FUN_00403604(param_2,(int)&PTR_FUN_0047fa9c);
  bVar4 = (char)uVar1 == '\0';
  if (!bVar4) {
    FUN_004045d4(local_c,(uint *)"VISIBLE");
    if ((bVar4) && (param_5 == 'N')) {
      if (iVar3 == 0) {
        FUN_0044f80c(param_2,0,extraout_ECX);
      }
      else {
        FUN_0044f80c(param_2,CONCAT31((int3)((uint)extraout_EDX >> 8),1),extraout_ECX);
      }
      uStack_10 = CONCAT13(1,(undefined3)uStack_10);
      goto LAB_0047ccc8;
    }
    bVar4 = false;
    FUN_004045d4(local_c,(uint *)&DAT_0047cd20);
    if ((bVar4) && (param_5 == 'N')) {
      if ((char)param_2[0xc6] == '\0') {
        FUN_004363b0(param_2,iVar3);
      }
      uStack_10 = CONCAT13(1,(undefined3)uStack_10);
      goto LAB_0047ccc8;
    }
    bVar4 = false;
    FUN_004045d4(local_c,(uint *)&DAT_0047cd30);
    if ((bVar4) && (param_5 == 'N')) {
      if ((char)param_2[0xc6] == '\0') {
        FUN_004363d4(param_2,iVar3);
      }
      uStack_10 = CONCAT13(1,(undefined3)uStack_10);
      goto LAB_0047ccc8;
    }
    bVar4 = false;
    FUN_004045d4(local_c,(uint *)"WIDTH");
    if ((bVar4) && (param_5 == 'N')) {
      FUN_004363fc(param_2,iVar3);
      uStack_10 = CONCAT13(1,(undefined3)uStack_10);
      goto LAB_0047ccc8;
    }
    bVar4 = false;
    FUN_004045d4(local_c,(uint *)"HEIGHT");
    if ((bVar4) && (param_5 == 'N')) {
      FUN_00436420(param_2,iVar3);
      uStack_10 = CONCAT13(1,(undefined3)uStack_10);
      goto LAB_0047ccc8;
    }
    bVar4 = false;
    FUN_004045d4(local_c,(uint *)"LEFTASPERCENTAGEOFSCREENWIDTH");
    if ((bVar4) && (param_5 == 'N')) {
      iVar2 = FUN_00453d80();
      FUN_004363b0(param_2,(iVar2 * iVar3) / 100);
      uStack_10 = CONCAT13(1,(undefined3)uStack_10);
      goto LAB_0047ccc8;
    }
    bVar4 = false;
    FUN_004045d4(local_c,(uint *)"TOPASPERCENTAGEOFSCREENHEIGHT");
    if ((bVar4) && (param_5 == 'N')) {
      iVar2 = FUN_00453d74();
      FUN_004363d4(param_2,(iVar2 * iVar3) / 100);
      uStack_10 = CONCAT13(1,(undefined3)uStack_10);
      goto LAB_0047ccc8;
    }
    bVar4 = false;
    FUN_004045d4(local_c,(uint *)"WIDTHASPERCENTAGEOFSCREENWIDTH");
    if ((bVar4) && (param_5 == 'N')) {
      iVar2 = FUN_00453d80();
      FUN_004363fc(param_2,(iVar2 * iVar3) / 100);
      uStack_10 = CONCAT13(1,(undefined3)uStack_10);
      goto LAB_0047ccc8;
    }
    bVar4 = false;
    FUN_004045d4(local_c,(uint *)"HEIGHTASPERCENTAGEOFSCREENHEIGHT");
    if ((bVar4) && (param_5 == 'N')) {
      iVar2 = FUN_00453d74();
      FUN_00436420(param_2,(iVar2 * iVar3) / 100);
      uStack_10 = CONCAT13(1,(undefined3)uStack_10);
      goto LAB_0047ccc8;
    }
    bVar4 = false;
    FUN_004045d4(local_c,(uint *)"COLOR");
    if ((bVar4) && (param_5 == 'N')) {
      FUN_0046db8c(param_2[0xbe],iVar3);
      uStack_10 = CONCAT13(1,(undefined3)uStack_10);
      goto LAB_0047ccc8;
    }
    bVar4 = false;
    FUN_004045d4(local_c,(uint *)"CLOSEAFTER");
    if ((bVar4) && (param_5 == 'N')) {
      FUN_00480590((int)param_2,iVar3);
      uStack_10 = CONCAT13(1,(undefined3)uStack_10);
      goto LAB_0047ccc8;
    }
    bVar4 = false;
    FUN_004045d4(local_c,(uint *)"ENABLED");
    if ((bVar4) && (param_5 == 'N')) {
      if (iVar3 == 0) {
        (**(code **)(*param_2 + 100))(param_2,0);
      }
      else {
        (**(code **)(*param_2 + 100))(param_2,1);
      }
      uStack_10 = CONCAT13(1,(undefined3)uStack_10);
      goto LAB_0047ccc8;
    }
    bVar4 = false;
    FUN_004045d4(local_c,(uint *)"STAYONTOP");
    if ((bVar4) && (param_5 == 'N')) {
      if (iVar3 == 0) {
        FUN_00450488(param_2,0,extraout_ECX_00);
      }
      else {
        FUN_00450488(param_2,CONCAT31((int3)((uint)extraout_EDX_00 >> 8),3),extraout_ECX_00);
      }
      uStack_10 = CONCAT13(1,(undefined3)uStack_10);
      goto LAB_0047ccc8;
    }
    bVar4 = false;
    FUN_004045d4(local_c,(uint *)"KEEPCENTERED");
    if ((bVar4) && (param_5 == 'N')) {
      *(bool *)(param_2 + 0xc6) = iVar3 != 0;
      uStack_10 = CONCAT13(1,(undefined3)uStack_10);
      goto LAB_0047ccc8;
    }
    bVar4 = false;
    FUN_004045d4(local_c,(uint *)"KEEPCENTERED");
    if ((bVar4) && (param_5 == 'N')) {
      *(bool *)(param_2 + 0xc6) = iVar3 != 0;
      uStack_10 = CONCAT13(1,(undefined3)uStack_10);
      goto LAB_0047ccc8;
    }
  }
  uVar1 = FUN_00403604(param_2,(int)&PTR_FUN_0046b838);
  bVar4 = (char)uVar1 == '\0';
  if (!bVar4) {
    FUN_004045d4(local_c,(uint *)"VISIBLE");
    if ((bVar4) && (param_5 == 'N')) {
      if (iVar3 == 0) {
        FUN_00471f40((int)param_2,'\0');
      }
      else {
        FUN_00471f40((int)param_2,'\x01');
      }
      uStack_10 = CONCAT13(1,(undefined3)uStack_10);
      goto LAB_0047ccc8;
    }
    bVar4 = false;
    FUN_004045d4(local_c,(uint *)"FRAME");
    if ((bVar4) && (param_5 == 'N')) {
      FUN_00471c20((int)param_2,iVar3 + -1);
      uStack_10 = CONCAT13(1,(undefined3)uStack_10);
      goto LAB_0047ccc8;
    }
    bVar4 = false;
    FUN_004045d4(local_c,(uint *)&DAT_0047cd20);
    if ((bVar4) && (param_5 == 'N')) {
      FUN_00471dfc((int)param_2,iVar3);
      uStack_10 = CONCAT13(1,(undefined3)uStack_10);
      goto LAB_0047ccc8;
    }
    bVar4 = false;
    FUN_004045d4(local_c,(uint *)&DAT_0047cd30);
    if ((bVar4) && (param_5 == 'N')) {
      FUN_00471ed0((int)param_2,iVar3);
      uStack_10 = CONCAT13(1,(undefined3)uStack_10);
      goto LAB_0047ccc8;
    }
    bVar4 = false;
    FUN_004045d4(local_c,(uint *)"WIDTH");
    if ((bVar4) && (param_5 == 'N')) {
      FUN_00471f58((int)param_2,iVar3);
      uStack_10 = CONCAT13(1,(undefined3)uStack_10);
      goto LAB_0047ccc8;
    }
    bVar4 = false;
    FUN_004045d4(local_c,(uint *)"HEIGHT");
    if ((bVar4) && (param_5 == 'N')) {
      FUN_00471d34((int)param_2,iVar3);
      uStack_10 = CONCAT13(1,(undefined3)uStack_10);
      goto LAB_0047ccc8;
    }
    bVar4 = false;
    FUN_004045d4(local_c,(uint *)"ZORDER");
    if ((bVar4) && (param_5 == 'N')) {
      FUN_00471fc8((int)param_2,iVar3);
      uStack_10 = CONCAT13(1,(undefined3)uStack_10);
      goto LAB_0047ccc8;
    }
    bVar4 = false;
    FUN_004045d4(local_c,(uint *)"COLOR");
    if ((bVar4) && (param_5 == 'N')) {
      FUN_00472184((int)param_2,iVar3);
      uStack_10 = CONCAT13(1,(undefined3)uStack_10);
      goto LAB_0047ccc8;
    }
    bVar4 = false;
    FUN_004045d4(local_c,(uint *)"CURRENTFRAME");
    if ((bVar4) && (param_5 == 'N')) {
      FUN_00471c20((int)param_2,iVar3 + -1);
      uStack_10 = CONCAT13(1,(undefined3)uStack_10);
      goto LAB_0047ccc8;
    }
    bVar4 = false;
    FUN_004045d4(local_c,(uint *)"TRANSPARENT");
    if ((bVar4) && (param_5 == 'N')) {
      if (iVar3 == 0) {
        FUN_00471c08((int)param_2,'\0');
      }
      else {
        FUN_00471c08((int)param_2,'\x01');
      }
      uStack_10 = CONCAT13(1,(undefined3)uStack_10);
      goto LAB_0047ccc8;
    }
    bVar4 = false;
    FUN_004045d4(local_c,(uint *)"STRETCH");
    if ((bVar4) && (param_5 == 'N')) {
      if (iVar3 == 0) {
        FUN_004726dc((int)param_2,'\0');
      }
      else {
        FUN_004726dc((int)param_2,'\x01');
      }
      uStack_10 = CONCAT13(1,(undefined3)uStack_10);
      goto LAB_0047ccc8;
    }
    bVar4 = false;
    FUN_004045d4(local_c,(uint *)"SINGLEMASK");
    if ((bVar4) && (param_5 == 'N')) {
      if (iVar3 == 0) {
        *(undefined1 *)((int)param_2 + 0x11) = 0;
      }
      else {
        *(undefined1 *)((int)param_2 + 0x11) = 1;
      }
      uStack_10 = CONCAT13(1,(undefined3)uStack_10);
      goto LAB_0047ccc8;
    }
    bVar4 = false;
    FUN_004045d4(local_c,(uint *)"SINGLEHOTSPOT");
    if ((bVar4) && (param_5 == 'N')) {
      if (iVar3 == 0) {
        *(undefined1 *)(param_2 + 0x14) = 0;
      }
      else {
        *(undefined1 *)(param_2 + 0x14) = 1;
      }
      uStack_10 = CONCAT13(1,(undefined3)uStack_10);
      goto LAB_0047ccc8;
    }
    bVar4 = false;
    FUN_004045d4(local_c,(uint *)"FRAMEWIDTH");
    if ((bVar4) && (param_5 == 'N')) {
      FUN_00471d08((int)param_2,iVar3);
      uStack_10 = CONCAT13(1,(undefined3)uStack_10);
      goto LAB_0047ccc8;
    }
    bVar4 = false;
    FUN_004045d4(local_c,(uint *)"FRAMEHEIGHT");
    if ((bVar4) && (param_5 == 'N')) {
      FUN_00471ccc((int)param_2,iVar3);
      uStack_10 = CONCAT13(1,(undefined3)uStack_10);
      goto LAB_0047ccc8;
    }
    bVar4 = false;
    FUN_004045d4(local_c,(uint *)"CLICKREPEATTIME");
    if ((bVar4) && (param_5 == 'N')) {
      param_2[0x45] = iVar3;
      uStack_10 = CONCAT13(1,(undefined3)uStack_10);
      goto LAB_0047ccc8;
    }
  }
  uVar1 = FUN_00403604(param_2,(int)&DAT_00476424);
  bVar4 = (char)uVar1 == '\0';
  if (!bVar4) {
    FUN_004045d4(local_c,(uint *)"DESCRIPTION");
    if ((bVar4) && (param_5 == 'S')) {
      FUN_0040421c(param_2 + 9,(undefined4 *)param_7);
      uStack_10 = CONCAT13(1,(undefined3)uStack_10);
      goto LAB_0047ccc8;
    }
    bVar4 = false;
    FUN_004045d4(local_c,(uint *)"DIRECTFROMCDFILENAME");
    if ((bVar4) && (param_5 == 'S')) {
      FUN_0040421c(param_2 + 4,(undefined4 *)param_7);
      uStack_10 = CONCAT13(1,(undefined3)uStack_10);
      goto LAB_0047ccc8;
    }
    bVar4 = false;
    FUN_004045d4(local_c,(uint *)"DIRECTFROMCDPARAMETERS");
    if ((bVar4) && (param_5 == 'S')) {
      FUN_0040421c(param_2 + 10,(undefined4 *)param_7);
      uStack_10 = CONCAT13(1,(undefined3)uStack_10);
      goto LAB_0047ccc8;
    }
    bVar4 = false;
    FUN_004045d4(local_c,(uint *)"FILETORUNPARAMETERS");
    if ((bVar4) && (param_5 == 'S')) {
      FUN_0040421c(param_2 + 0xc,(undefined4 *)param_7);
      uStack_10 = CONCAT13(1,(undefined3)uStack_10);
      goto LAB_0047ccc8;
    }
    bVar4 = false;
    FUN_004045d4(local_c,(uint *)"INSTALLERFILENAME");
    if ((bVar4) && (param_5 == 'S')) {
      FUN_0040421c(param_2 + 5,(undefined4 *)param_7);
      uStack_10 = CONCAT13(1,(undefined3)uStack_10);
      goto LAB_0047ccc8;
    }
    bVar4 = false;
    FUN_004045d4(local_c,(uint *)"UNIQUEFILENAME");
    if ((bVar4) && (param_5 == 'S')) {
      FUN_0040421c(param_2 + 6,(undefined4 *)param_7);
      uStack_10 = CONCAT13(1,(undefined3)uStack_10);
      goto LAB_0047ccc8;
    }
    bVar4 = false;
    FUN_004045d4(local_c,(uint *)"FILETORUN");
    if ((bVar4) && (param_5 == 'S')) {
      FUN_0040421c(param_2 + 3,(undefined4 *)param_7);
      uStack_10 = CONCAT13(1,(undefined3)uStack_10);
      goto LAB_0047ccc8;
    }
    bVar4 = false;
    FUN_004045d4(local_c,(uint *)"DIRECTFROMCD");
    if ((bVar4) && (param_5 == 'N')) {
      if (iVar3 == 0) {
        *(undefined1 *)(param_2 + 8) = 0;
      }
      else {
        *(undefined1 *)(param_2 + 8) = 1;
      }
      uStack_10 = CONCAT13(1,(undefined3)uStack_10);
      goto LAB_0047ccc8;
    }
    bVar4 = false;
    FUN_004045d4(local_c,(uint *)"CLOSELAUNCHERAFTERRUNNING");
    if ((bVar4) && (param_5 == 'N')) {
      if (iVar3 == 0) {
        *(undefined1 *)(param_2 + 2) = 0;
      }
      else {
        *(undefined1 *)(param_2 + 2) = 1;
      }
      uStack_10 = CONCAT13(1,(undefined3)uStack_10);
      goto LAB_0047ccc8;
    }
    bVar4 = false;
    FUN_004045d4(local_c,(uint *)"UNIQUENUMBER");
    if ((bVar4) && (param_5 == 'S')) {
      iVar3 = FUN_004047cc("-",param_7);
      if (iVar3 == 0) {
        FUN_0040421c(param_2 + 7,(undefined4 *)param_7);
        uStack_10 = CONCAT13(1,(undefined3)uStack_10);
      }
      else {
        uStack_10 = uStack_10 & 0xffffff;
        FUN_004085a8(param_4,&local_1c);
        uStack_50 = *(undefined4 *)(local_8 + 0x14);
        puVar5 = &DAT_0047d0ac;
        FUN_00404548((int *)&local_18,5);
        FUN_0042ba94(local_18,1,4,puVar5);
      }
      goto LAB_0047ccc8;
    }
    bVar4 = false;
    FUN_004045d4(local_c,(uint *)&DAT_0047d0bc);
    if ((bVar4) && (param_5 == 'S')) {
      FUN_0040421c(param_2 + 0xe,(undefined4 *)param_7);
      uStack_10 = CONCAT13(1,(undefined3)uStack_10);
      goto LAB_0047ccc8;
    }
    bVar4 = false;
    FUN_004045d4(local_c,(uint *)"INSERTCDMESSAGE");
    if ((bVar4) && (param_5 == 'S')) {
      FUN_0040421c(param_2 + 0xd,(undefined4 *)param_7);
      uStack_10 = CONCAT13(1,(undefined3)uStack_10);
      goto LAB_0047ccc8;
    }
  }
  if (uStack_10._3_1_ == '\0') {
    FUN_004085a8(param_4,&local_24);
    uStack_50 = *(undefined4 *)(local_8 + 0x14);
    puVar5 = &DAT_0047d0ac;
    FUN_00404548((int *)&local_20,5);
    FUN_0042ba94(local_20,1,4,puVar5);
  }
LAB_0047ccc8:
  *in_FS_OFFSET = uStack_50;
  FUN_004041ec(&local_24,5);
  FUN_004041c8((int *)&local_c);
  FUN_004041c8((int *)&param_7);
  return;
}


