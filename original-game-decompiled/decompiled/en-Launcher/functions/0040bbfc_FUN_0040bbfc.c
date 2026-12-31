
/* ==== FUN_0040bbfc @ 0040bbfc ==== 
 * signature: undefined __register FUN_0040bbfc(undefined4 * param_1, int * param_2)
 * body: 0040bbfc-0040bdc5
 */

void FUN_0040bbfc(undefined4 *param_1,int *param_2)

{
  char cVar1;
  bool bVar2;
  LCID LVar3;
  uint uVar4;
  int iVar5;
  int extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  int iVar6;
  undefined4 *in_FS_OFFSET;
  byte **ppbVar7;
  undefined4 uStack_30;
  code *pcStack_2c;
  code *pcStack_28;
  undefined4 *local_18;
  undefined4 *local_14;
  undefined4 *local_10;
  byte *local_c;
  uint local_8;
  
  pcStack_28 = (code *)&stack0xfffffffc;
  local_8 = 0;
  local_c = (byte *)0x0;
  local_10 = (undefined4 *)0x0;
  local_14 = (undefined4 *)0x0;
  local_18 = (undefined4 *)0x0;
  pcStack_2c = thunk_FUN_00403bcc;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  iVar6 = 1;
  FUN_004041c8(param_2);
  ppbVar7 = &local_c;
  LVar3 = GetThreadLocale();
  FUN_0040b8c4(LVar3,0x1009,(undefined4 *)&DAT_0040bddc,(int *)ppbVar7);
  uVar4 = FUN_00408720(local_c,1,extraout_ECX);
  if (uVar4 - 3 < 3) {
    while (iVar5 = FUN_00404488((int)param_1), iVar6 <= iVar5) {
      uVar4 = (uint)*(byte *)((int)param_1 + iVar6 + -1);
      if ((*(byte *)((int)&DAT_0048210c + ((int)uVar4 >> 3)) >> (uVar4 & 7) & 1) == 0) {
        iVar5 = FUN_0040913c((char *)((int)param_1 + iVar6 + -1),"gg",2);
        if (iVar5 == 0) {
          FUN_00404490(param_2,(undefined4 *)&DAT_0040bdec);
          iVar6 = iVar6 + 1;
        }
        else {
          iVar5 = FUN_0040913c((char *)((int)param_1 + iVar6 + -1),"yyyy",4);
          if (iVar5 == 0) {
            FUN_00404490(param_2,(undefined4 *)&DAT_0040be00);
            iVar6 = iVar6 + 3;
          }
          else {
            iVar5 = FUN_0040913c((char *)((int)param_1 + iVar6 + -1),"yy",2);
            if (iVar5 == 0) {
              FUN_00404490(param_2,(undefined4 *)&DAT_0040be14);
              iVar6 = iVar6 + 1;
            }
            else {
              cVar1 = *(char *)((int)param_1 + iVar6 + -1);
              if ((cVar1 == 'Y') || (cVar1 == 'y')) {
                FUN_00404490(param_2,(undefined4 *)FUN_0040be20);
              }
              else {
                FUN_004043b0((int *)&local_18,
                             CONCAT31((int3)((uint)extraout_EDX_00 >> 8),
                                      *(undefined1 *)((int)param_1 + iVar6 + -1)));
                FUN_00404490(param_2,local_18);
              }
            }
          }
        }
        iVar6 = iVar6 + 1;
      }
      else {
        local_8 = FUN_0040ccbc((undefined *)param_1,iVar6);
        FUN_004046e8((int)param_1,iVar6,local_8,(int *)&local_14);
        FUN_00404490(param_2,local_14);
        iVar6 = iVar6 + local_8;
      }
    }
  }
  else {
    if ((DAT_00484748 == 4) || (DAT_00484748 - 0x11U < 2)) {
      bVar2 = true;
    }
    else {
      bVar2 = false;
    }
    if (bVar2) {
      for (; iVar5 = FUN_00404488((int)param_1), iVar6 <= iVar5; iVar6 = iVar6 + 1) {
        cVar1 = *(char *)((int)param_1 + iVar6 + -1);
        if ((cVar1 != 'G') && (cVar1 != 'g')) {
          FUN_004043b0((int *)&local_10,
                       CONCAT31((int3)((uint)extraout_EDX >> 8),
                                *(undefined1 *)((int)param_1 + iVar6 + -1)));
          FUN_00404490(param_2,local_10);
        }
      }
    }
    else {
      FUN_0040421c(param_2,param_1);
    }
  }
  *in_FS_OFFSET = uStack_30;
  pcStack_28 = FUN_0040bdcd;
  pcStack_2c = (code *)0x40bdc5;
  FUN_004041ec((int *)&local_18,4);
  return;
}


