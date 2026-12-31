
/* ==== FUN_0047b184 @ 0047b184 ==== 
 * signature: undefined __register FUN_0047b184(undefined4 param_1, int * param_2, uint * param_3, undefined1 * param_4, undefined4 * param_5, int * param_6, int * param_7)
 * body: 0047b184-0047b854
 */

void FUN_0047b184(undefined4 param_1,int *param_2,uint *param_3,undefined1 *param_4,
                 undefined4 *param_5,int *param_6,int *param_7)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *in_FS_OFFSET;
  bool bVar3;
  undefined4 uStack_30;
  code *pcStack_2c;
  code *pcStack_28;
  int local_18;
  int *local_14;
  int *local_10;
  int *local_c;
  uint *local_8;
  
  local_18 = 0;
  pcStack_28 = (code *)0x47b1a5;
  local_8 = param_3;
  FUN_00404678((int)param_3);
  pcStack_2c = thunk_FUN_00403bcc;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  *param_4 = 0x45;
  pcStack_28 = (code *)&stack0xfffffffc;
  FUN_00408258((byte *)local_8,&local_18);
  FUN_00404260((int *)&local_8,local_18);
  uVar2 = FUN_00403604(param_2,(int)&PTR_FUN_0046b838);
  bVar3 = (char)uVar2 == '\0';
  if (!bVar3) {
    local_10 = param_2;
    FUN_004045d4(local_8,(uint *)&DAT_0047b870);
    if (bVar3) {
      *param_4 = 0x4e;
      *param_7 = local_10[0x12];
      goto LAB_0047b837;
    }
    FUN_004045d4(local_8,(uint *)&DAT_0047b87c);
    if (bVar3) {
      *param_4 = 0x4e;
      *param_7 = local_10[0x10];
      goto LAB_0047b837;
    }
    FUN_004045d4(local_8,(uint *)"WIDTH");
    if (bVar3) {
      *param_4 = 0x4e;
      *param_7 = local_10[6];
      goto LAB_0047b837;
    }
    FUN_004045d4(local_8,(uint *)"HEIGHT");
    if (bVar3) {
      *param_4 = 0x4e;
      *param_7 = local_10[0xb];
      goto LAB_0047b837;
    }
    FUN_004045d4(local_8,(uint *)"ZORDER");
    if (bVar3) {
      *param_4 = 0x4e;
      *param_7 = local_10[2];
      goto LAB_0047b837;
    }
    FUN_004045d4(local_8,(uint *)"FRAMEWIDTH");
    if (bVar3) {
      *param_4 = 0x4e;
      *param_7 = local_10[5];
      goto LAB_0047b837;
    }
    FUN_004045d4(local_8,(uint *)"FRAMEHEIGHT");
    if (bVar3) {
      *param_4 = 0x4e;
      *param_7 = local_10[0xc];
      goto LAB_0047b837;
    }
    FUN_004045d4(local_8,(uint *)"VISIBLE");
    if (bVar3) {
      *param_4 = 0x4e;
      if ((char)local_10[0x16] == '\0') {
        *param_7 = 0;
      }
      else {
        *param_7 = 1;
      }
      goto LAB_0047b837;
    }
    FUN_004045d4(local_8,(uint *)"COLOR");
    if (bVar3) {
      *param_4 = 0x4e;
      *param_7 = local_10[0x13];
      goto LAB_0047b837;
    }
    FUN_004045d4(local_8,(uint *)"CURRENTFRAME");
    if (bVar3) {
      *param_4 = 0x4e;
      *param_7 = local_10[0xd] + 1;
      goto LAB_0047b837;
    }
    FUN_004045d4(local_8,(uint *)"TRANSPARENT");
    if (bVar3) {
      *param_4 = 0x4e;
      if ((char)local_10[4] == '\0') {
        *param_7 = 0;
      }
      else {
        *param_7 = 1;
      }
      goto LAB_0047b837;
    }
    FUN_004045d4(local_8,(uint *)"STRETCH");
    if (bVar3) {
      *param_4 = 0x4e;
      if ((char)local_10[0xf] == '\0') {
        *param_7 = 0;
      }
      else {
        *param_7 = 1;
      }
      goto LAB_0047b837;
    }
    FUN_004045d4(local_8,(uint *)"SINGLEMASK");
    if (bVar3) {
      *param_4 = 0x4e;
      if (*(char *)((int)local_10 + 0x11) == '\0') {
        *param_7 = 0;
      }
      else {
        *param_7 = 1;
      }
      goto LAB_0047b837;
    }
    FUN_004045d4(local_8,(uint *)"SINGLEHOTSPOT");
    if (bVar3) {
      *param_4 = 0x4e;
      if ((char)local_10[0x14] == '\0') {
        *param_7 = 0;
      }
      else {
        *param_7 = 1;
      }
      goto LAB_0047b837;
    }
    FUN_004045d4(local_8,(uint *)"CLICKREPEATTIME");
    if (bVar3) {
      *param_4 = 0x4e;
      *param_7 = local_10[0x45];
      goto LAB_0047b837;
    }
  }
  uVar2 = FUN_00403604(param_2,(int)&PTR_FUN_0047fa9c);
  bVar3 = (char)uVar2 == '\0';
  if (!bVar3) {
    local_14 = param_2;
    FUN_004045d4(local_8,(uint *)"VISIBLE");
    if (bVar3) {
      *param_4 = 0x4e;
      if (*(char *)((int)local_14 + 0x57) == '\0') {
        *param_7 = 0;
      }
      else {
        *param_7 = 1;
      }
      goto LAB_0047b837;
    }
    FUN_004045d4(local_8,(uint *)&DAT_0047b87c);
    if (bVar3) {
      *param_4 = 0x4e;
      *param_7 = local_14[0x10];
      goto LAB_0047b837;
    }
    FUN_004045d4(local_8,(uint *)&DAT_0047b870);
    if (bVar3) {
      *param_4 = 0x4e;
      *param_7 = local_14[0x11];
      goto LAB_0047b837;
    }
    FUN_004045d4(local_8,(uint *)"WIDTH");
    if (bVar3) {
      *param_4 = 0x4e;
      *param_7 = local_14[0x12];
      goto LAB_0047b837;
    }
    FUN_004045d4(local_8,(uint *)"HEIGHT");
    if (bVar3) {
      *param_4 = 0x4e;
      *param_7 = local_14[0x13];
      goto LAB_0047b837;
    }
    FUN_004045d4(local_8,(uint *)"COLOR");
    if (bVar3) {
      *param_4 = 0x4e;
      *param_7 = *(int *)(local_14[0xbe] + 0x16c);
      goto LAB_0047b837;
    }
    FUN_004045d4(local_8,(uint *)"CLOSEAFTER");
    if (bVar3) {
      *param_4 = 0x4e;
      *param_7 = local_14[0xc5];
      goto LAB_0047b837;
    }
    FUN_004045d4(local_8,(uint *)"ENABLED");
    if (bVar3) {
      *param_4 = 0x4e;
      cVar1 = (**(code **)(*local_14 + 0x50))();
      if (cVar1 == '\0') {
        *param_7 = 0;
      }
      else {
        *param_7 = 1;
      }
      goto LAB_0047b837;
    }
    FUN_004045d4(local_8,(uint *)"STAYONTOP");
    if (bVar3) {
      *param_4 = 0x4e;
      if (*(char *)((int)local_14 + 0x22f) == '\x03') {
        *param_7 = 1;
      }
      else {
        *param_7 = 0;
      }
      goto LAB_0047b837;
    }
    FUN_004045d4(local_8,(uint *)"KEEPCENTERED");
    if (bVar3) {
      *param_4 = 0x4e;
      if ((char)local_14[0xc6] == '\0') {
        *param_7 = 0;
      }
      else {
        *param_7 = 1;
      }
      goto LAB_0047b837;
    }
    FUN_004045d4(local_8,(uint *)"KEEPCENTRED");
    if (bVar3) {
      *param_4 = 0x4e;
      if ((char)local_14[0xc6] == '\0') {
        *param_7 = 0;
      }
      else {
        *param_7 = 1;
      }
      goto LAB_0047b837;
    }
  }
  uVar2 = FUN_00403604(param_2,(int)&PTR_FUN_004762dc);
  bVar3 = (char)uVar2 == '\0';
  if (!bVar3) {
    local_c = param_2;
    FUN_004045d4(local_8,(uint *)"CURRENT");
    if (bVar3) {
      *param_4 = 0x4f;
      if (local_c[2] < 0) {
        uVar2 = FUN_0047d1b4((int)local_c,local_c[2]);
        *param_5 = uVar2;
      }
      else {
        uVar2 = FUN_0047d1b4((int)local_c,0);
        *param_5 = uVar2;
      }
      goto LAB_0047b837;
    }
    FUN_004045d4(local_8,(uint *)"CURRENTNO");
    if (bVar3) {
      *param_4 = 0x4e;
      *param_7 = local_c[2] + 1;
      goto LAB_0047b837;
    }
  }
  uVar2 = FUN_00403604(param_2,(int)&DAT_00476424);
  bVar3 = (char)uVar2 == '\0';
  if (!bVar3) {
    FUN_004045d4(local_8,(uint *)"DESCRIPTION");
    if (bVar3) {
      *param_4 = 0x53;
      FUN_0040421c(param_6,(undefined4 *)param_2[9]);
    }
    else {
      FUN_004045d4(local_8,(uint *)"DIRECTFROMCDFILENAME");
      if (bVar3) {
        *param_4 = 0x53;
        FUN_0040421c(param_6,(undefined4 *)param_2[4]);
      }
      else {
        FUN_004045d4(local_8,(uint *)"DIRECTFROMCDPARAMETERS");
        if (bVar3) {
          *param_4 = 0x53;
          FUN_0040421c(param_6,(undefined4 *)param_2[10]);
        }
        else {
          FUN_004045d4(local_8,(uint *)"FILETORUNPARAMETERS");
          if (bVar3) {
            *param_4 = 0x53;
            FUN_0040421c(param_6,(undefined4 *)param_2[0xc]);
          }
          else {
            FUN_004045d4(local_8,(uint *)"INSTALLERFILENAME");
            if (bVar3) {
              *param_4 = 0x53;
              FUN_0040421c(param_6,(undefined4 *)param_2[5]);
            }
            else {
              FUN_004045d4(local_8,(uint *)"UNIQUEFILENAME");
              if (bVar3) {
                *param_4 = 0x53;
                FUN_0040421c(param_6,(undefined4 *)param_2[6]);
              }
              else {
                FUN_004045d4(local_8,(uint *)"FILETORUN");
                if (bVar3) {
                  *param_4 = 0x53;
                  FUN_0040421c(param_6,(undefined4 *)param_2[3]);
                }
                else {
                  FUN_004045d4(local_8,(uint *)"DIRECTFROMCD");
                  if (bVar3) {
                    *param_4 = 0x4e;
                    if ((char)param_2[8] == '\0') {
                      *param_7 = 0;
                    }
                    else {
                      *param_7 = 1;
                    }
                  }
                  else {
                    FUN_004045d4(local_8,(uint *)"CLOSELAUNCHERAFTERRUNNING");
                    if (bVar3) {
                      *param_4 = 0x4e;
                      if ((char)param_2[2] == '\0') {
                        *param_7 = 0;
                      }
                      else {
                        *param_7 = 1;
                      }
                    }
                    else {
                      FUN_004045d4(local_8,(uint *)"UNIQUENUMBER");
                      if (bVar3) {
                        *param_4 = 0x53;
                        FUN_0040421c(param_6,(undefined4 *)param_2[7]);
                      }
                      else {
                        FUN_004045d4(local_8,(uint *)&DAT_0047bb18);
                        if (bVar3) {
                          *param_4 = 0x53;
                          FUN_0040421c(param_6,(undefined4 *)param_2[0xe]);
                        }
                        else {
                          FUN_004045d4(local_8,(uint *)"UNIQUENUMBER");
                          if (bVar3) {
                            *param_4 = 0x53;
                            FUN_0040421c(param_6,(undefined4 *)param_2[7]);
                          }
                          else {
                            FUN_004045d4(local_8,(uint *)"INSTALLED");
                            if (bVar3) {
                              *param_4 = 0x4e;
                              cVar1 = FUN_0047e6bc((int)param_2);
                              if (cVar1 == '\0') {
                                *param_7 = 0;
                              }
                              else {
                                *param_7 = 1;
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_0047b837:
  *in_FS_OFFSET = uStack_30;
  pcStack_28 = FUN_0047b85c;
  pcStack_2c = (code *)0x47b84c;
  FUN_004041c8(&local_18);
  pcStack_2c = (code *)0x47b854;
  FUN_004041c8((int *)&local_8);
  return;
}


