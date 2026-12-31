
/* ==== FUN_0046d3fc @ 0046d3fc ==== 
 * signature: undefined __register FUN_0046d3fc(int param_1, undefined1 param_2, int param_3, int param_4)
 * body: 0046d3fc-0046d80b
 */

void FUN_0046d3fc(int param_1,undefined1 param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  HCURSOR pHVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int local_34;
  undefined1 local_2f;
  char local_2e;
  char local_2d;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  char local_19;
  undefined4 local_18;
  undefined1 local_11;
  int local_10;
  int local_c;
  undefined1 local_5;
  
  local_c = param_3;
  local_5 = param_2;
  FUN_004384a4(param_1,param_2,param_3,param_4);
  if (*(char *)(param_1 + 0x204) == '\0') {
    FUN_0046dea4(param_1,local_c,param_4,&local_2f,&local_10);
    if ((local_10 == 0) || (*(int *)(*(int *)(param_1 + 0x1f8) + 8) != 0)) {
      if (((*(int *)(*(int *)(param_1 + 0x1f8) + 8) == 0) && (*(char *)(param_1 + 0x1e0) != '\0'))
         && ((uVar3 = local_c - *(int *)(param_1 + 0x1f0), uVar6 = (int)uVar3 >> 0x1f,
             *(int *)(param_1 + 0x210) <= (int)((uVar3 ^ uVar6) - uVar6) ||
             (uVar3 = param_4 - *(int *)(param_1 + 500), uVar6 = (int)uVar3 >> 0x1f,
             *(int *)(param_1 + 0x214) <= (int)((uVar3 ^ uVar6) - uVar6))))) {
        local_19 = '\x01';
      }
      else {
        local_19 = '\0';
      }
      if (*(short *)(param_1 + 0x1ca) != 0) {
        (**(code **)(param_1 + 0x1c8))
                  (*(undefined4 *)(param_1 + 0x1cc),param_1,local_5,param_4,local_c);
      }
      if (*(short *)(param_1 + 0x1d2) != 0 || local_19 != '\0') {
        local_11 = 0;
        local_18 = 0;
        local_10 = FUN_0046dcfc(param_1,local_c,param_4,2);
        if (local_10 == 0) {
          local_10 = FUN_0046d030(param_1,local_c,param_4,&local_18,&local_11,2);
        }
        if (*(short *)(param_1 + 0x1d2) != 0) {
          (**(code **)(param_1 + 0x1d0))
                    (*(undefined4 *)(param_1 + 0x1d4),param_1,local_5,local_18,local_11,local_10,
                     param_4,local_c);
        }
        if (((local_19 != '\0') && (*(int *)(param_1 + 0x1e4) != 0)) &&
           (((*(byte *)(*(int *)(param_1 + 0x1e4) + 0xa1) & 8) != 0 ||
            (((*(byte *)(*(int *)(param_1 + 0x1e4) + 0xa1) & 0x10) != 0 &&
             (*(char *)(*(int *)(param_1 + 0x1e4) + 0x51) != '\0')))))) {
          local_2d = '\x01';
          if (*(short *)(param_1 + 0x222) != 0) {
            (**(code **)(param_1 + 0x220))
                      (*(undefined4 *)(param_1 + 0x224),param_1,*(undefined4 *)(param_1 + 0x1e4),
                       &local_2d);
          }
          if (local_2d != '\0') {
            (**(code **)(**(int **)(param_1 + 0x1f8) + 8))();
            (**(code **)(**(int **)(param_1 + 0x1fc) + 8))();
            (**(code **)(**(int **)(param_1 + 0x200) + 8))();
            if (*(char *)(*(int *)(param_1 + 0x1e4) + 0x51) == '\0') {
              FUN_004178b4(*(int **)(param_1 + 0x1f8),*(int *)(param_1 + 0x1e4));
              FUN_004178b4(*(int **)(param_1 + 0x1fc),*(int *)(*(int *)(param_1 + 0x1e4) + 0x40));
              FUN_004178b4(*(int **)(param_1 + 0x200),*(int *)(*(int *)(param_1 + 0x1e4) + 0x48));
            }
            else {
              local_34 = FUN_00472200(param_1);
              if (-1 < local_34 + -1) {
                iVar7 = 0;
                do {
                  iVar4 = FUN_0046de30(param_1,iVar7);
                  FUN_004178b4(*(int **)(param_1 + 0x1f8),iVar4);
                  iVar4 = FUN_0046de30(param_1,iVar7);
                  FUN_004178b4(*(int **)(param_1 + 0x1fc),*(int *)(iVar4 + 0x40));
                  iVar4 = FUN_0046de30(param_1,iVar7);
                  FUN_004178b4(*(int **)(param_1 + 0x200),*(int *)(iVar4 + 0x48));
                  iVar7 = iVar7 + 1;
                  local_34 = local_34 + -1;
                } while (local_34 != 0);
              }
              iVar7 = 0;
              while (iVar7 < (int)(*(undefined4 **)(param_1 + 0x1f8))[2]) {
                local_2e = '\0';
                iVar4 = FUN_00417a10(*(undefined4 **)(param_1 + 0x1f8),iVar7);
                while ((local_2e == '\0' &&
                       (uVar1 = FUN_00403604(*(int **)(iVar4 + 4),(int)&PTR_FUN_0046b838),
                       (char)uVar1 != '\0'))) {
                  iVar4 = *(int *)(iVar4 + 4);
                  iVar5 = FUN_00417a6c(*(int *)(param_1 + 0x1f8),iVar4);
                  if (-1 < iVar5) {
                    local_2e = '\x01';
                  }
                }
                if (local_2e == '\0') {
                  iVar7 = iVar7 + 1;
                }
                else {
                  FUN_00417900(*(int **)(param_1 + 0x1f8),iVar7);
                  FUN_00417900(*(int **)(param_1 + 0x1fc),iVar7);
                  FUN_00417900(*(int **)(param_1 + 0x200),iVar7);
                }
              }
            }
            iVar7 = FUN_00454278(*(int *)PTR_DAT_00483bcc,(int)*(short *)(param_1 + 0x230));
            pHVar2 = (HCURSOR)FUN_00454278(*(int *)PTR_DAT_00483bcc,iVar7);
            SetCursor(pHVar2);
          }
        }
      }
      local_34 = *(int *)(*(int *)(param_1 + 0x1f8) + 8);
      if ((0 < local_34) && (*(char *)(param_1 + 0x1e0) != '\0')) {
        local_20 = local_c - *(int *)(param_1 + 0x1f0);
        local_24 = param_4 - *(int *)(param_1 + 500);
        if (-1 < local_34 + -1) {
          iVar7 = 0;
          do {
            local_10 = FUN_00417a10(*(undefined4 **)(param_1 + 0x1f8),iVar7);
            local_28 = FUN_00417a10(*(undefined4 **)(param_1 + 0x1fc),iVar7);
            local_28 = local_28 + local_20;
            local_2c = FUN_00417a10(*(undefined4 **)(param_1 + 0x200),iVar7);
            local_2c = local_2c + local_24;
            if (*(short *)(param_1 + 0x21a) != 0) {
              (**(code **)(param_1 + 0x218))
                        (*(undefined4 *)(param_1 + 0x21c),param_1,local_10,&local_2c,&local_28);
            }
            FUN_00471dfc(local_10,local_28);
            FUN_00471ed0(local_10,local_2c);
            iVar7 = iVar7 + 1;
            local_34 = local_34 + -1;
          } while (local_34 != 0);
        }
      }
    }
    else {
      uVar1 = FUN_0046e190(param_1,local_2f);
      pHVar2 = (HCURSOR)FUN_00454278(*(int *)PTR_DAT_00483bcc,(int)(short)uVar1);
      SetCursor(pHVar2);
    }
  }
  else {
    FUN_0046e1ec(param_1,local_c,param_4);
  }
  return;
}


