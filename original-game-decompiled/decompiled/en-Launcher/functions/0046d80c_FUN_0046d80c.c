
/* ==== FUN_0046d80c @ 0046d80c ==== 
 * signature: undefined __register FUN_0046d80c(int param_1, undefined4 param_2, undefined4 param_3, int param_4, int param_5)
 * body: 0046d80c-0046da75
 */

void FUN_0046d80c(int param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

{
  undefined4 uVar1;
  HCURSOR hCursor;
  int iVar2;
  int local_14;
  char local_d;
  int local_c;
  undefined1 local_6;
  char local_5;
  
  local_6 = (undefined1)param_3;
  local_5 = (char)param_2;
  iVar2 = param_5;
  FUN_0043854c(param_1,param_2,param_3,param_4,param_5);
  if (*(int **)(param_1 + 0x260) != (int *)0x0) {
    iVar2 = 0x46d841;
    FUN_00403478(*(int **)(param_1 + 0x260));
    *(undefined4 *)(param_1 + 0x260) = 0;
  }
  if (*(char *)(param_1 + 0x204) == '\0') {
    if (((*(short *)(param_1 + 0x1ba) != 0) || (*(short *)(param_1 + 0x1da) != 0)) &&
       (*(int *)(*(int *)(param_1 + 0x1f8) + 8) == 0)) {
      local_d = '\0';
      local_14 = 0;
      iVar2 = 1;
      local_c = FUN_0046dcfc(param_1,param_5,param_4,1);
      if (local_c == 0) {
        local_c = FUN_0046d030(param_1,param_5,param_4,&local_14,&local_d,1);
      }
      if (*(short *)(param_1 + 0x1ba) != 0) {
        if (*(char *)(param_1 + 0x1e0) == '\0') {
          (**(code **)(param_1 + 0x1b8))
                    (*(undefined4 *)(param_1 + 0x1bc),param_1,local_5,local_14,local_d,local_c,
                     param_4,param_5,local_6);
        }
        else {
          (**(code **)(param_1 + 0x1b8))
                    (*(undefined4 *)(param_1 + 0x1bc),param_1,local_5,
                     *(undefined4 *)(param_1 + 0x1ec),
                     CONCAT31((int3)((uint)*(undefined4 *)(param_1 + 0x1e4) >> 8),
                              *(undefined1 *)(param_1 + 0x1e8)),*(undefined4 *)(param_1 + 0x1e4),
                     param_4,param_5,local_6);
        }
      }
      if (((*(char *)(param_1 + 0x1e0) != '\0') && (local_5 == '\0')) &&
         (*(int *)(param_1 + 0x260) == 0)) {
        if (local_c == *(int *)(param_1 + 0x1e4)) {
          if (((local_d == '\x01') && (*(char *)(param_1 + 0x1e8) == '\x01')) &&
             (local_14 == *(int *)(param_1 + 0x1ec))) {
            if (*(short *)(param_1 + 0x1da) != 0) {
              (**(code **)(param_1 + 0x1d8))
                        (*(undefined4 *)(param_1 + 0x1dc),param_1,local_6,local_14,1,local_c);
            }
          }
          else if (*(short *)(param_1 + 0x1da) != 0) {
            (**(code **)(param_1 + 0x1d8))
                      (*(undefined4 *)(param_1 + 0x1dc),param_1,local_6,0,0,local_c);
          }
        }
        else if (*(short *)(param_1 + 0x1da) != 0) {
          (**(code **)(param_1 + 0x1d8))(*(undefined4 *)(param_1 + 0x1dc),param_1,local_6,0,0,0);
        }
      }
    }
    while (0 < (int)(*(undefined4 **)(param_1 + 0x1f8))[2]) {
      if (*(short *)(param_1 + 0x22a) != 0) {
        uVar1 = FUN_00417a10(*(undefined4 **)(param_1 + 0x1f8),0);
        (**(code **)(param_1 + 0x228))(*(undefined4 *)(param_1 + 0x22c),param_1,uVar1,iVar2);
      }
      FUN_00417900(*(int **)(param_1 + 0x1f8),0);
    }
    if (*(int **)(param_1 + 0x1fc) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x1fc) + 8))();
    }
    if (*(int **)(param_1 + 0x200) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x200) + 8))();
    }
    *(undefined1 *)(param_1 + 0x1e0) = 0;
    hCursor = (HCURSOR)FUN_00454278(*(int *)PTR_DAT_00483bcc,(int)*(short *)(param_1 + 0x78));
    SetCursor(hCursor);
  }
  else {
    FUN_0046e1ec(param_1,param_5,param_4);
    *(undefined1 *)(param_1 + 0x204) = 0;
    FUN_0046e474(param_1);
    *(undefined1 *)(param_1 + 0x280) = 1;
  }
  return;
}


