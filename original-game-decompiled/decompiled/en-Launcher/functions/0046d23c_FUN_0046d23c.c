
/* ==== FUN_0046d23c @ 0046d23c ==== 
 * signature: undefined __register FUN_0046d23c(int * param_1, undefined4 param_2, undefined4 param_3, int param_4, int param_5)
 * body: 0046d23c-0046d3f8
 */

void FUN_0046d23c(int *param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

{
  undefined4 uVar1;
  HCURSOR hCursor;
  int *piVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined1 local_15;
  int local_14;
  undefined1 local_d;
  int local_c;
  undefined1 local_6;
  char local_5;
  
  local_6 = (undefined1)param_3;
  local_5 = (char)param_2;
  FUN_004381ec((int)param_1,param_2,param_3,param_4,param_5);
  FUN_0046dea4((int)param_1,param_5,param_4,&local_15,&local_c);
  if ((local_c == 0) || (local_5 != '\0')) {
    if ((*(short *)((int)param_1 + 0x1c2) != 0) ||
       ((*(short *)((int)param_1 + 0x1da) != 0 || (*(short *)((int)param_1 + 0x1ba) != 0)))) {
      local_d = 0;
      local_14 = 0;
      local_c = FUN_0046dcfc((int)param_1,param_5,param_4,0);
      if (local_c == 0) {
        local_c = FUN_0046d030((int)param_1,param_5,param_4,&local_14,&local_d,0);
      }
      if (*(short *)((int)param_1 + 0x1c2) != 0) {
        (*(code *)param_1[0x70])
                  (param_1[0x71],param_1,local_5,local_14,local_d,local_c,param_4,param_5,local_6);
      }
      if (local_5 == '\0') {
        *(undefined1 *)(param_1 + 0x78) = 1;
        param_1[0x79] = local_c;
        *(undefined1 *)(param_1 + 0x7a) = local_d;
        param_1[0x7b] = local_14;
        param_1[0x7c] = param_5;
        param_1[0x7d] = param_4;
      }
      if ((local_c != 0) && (*(int *)(local_c + 0x114) != 0)) {
        param_1[0x99] = local_c;
        if (param_1[0x98] == 0) {
          piVar2 = FUN_0042ca0c((int *)FUN_0042c370,'\x01',param_1);
          param_1[0x98] = (int)piVar2;
        }
        FUN_0042cba4(param_1[0x98],*(int *)(local_c + 0x114));
        FUN_0042cbb4(param_1[0x98],extraout_EDX,extraout_ECX,FUN_0046e51c,param_1);
      }
    }
  }
  else {
    uVar1 = FUN_0046e190(param_1,local_15);
    hCursor = (HCURSOR)FUN_00454278(*(int *)PTR_DAT_00483bcc,(int)(short)uVar1);
    SetCursor(hCursor);
    FUN_0046e418((int)param_1);
    *(undefined1 *)(param_1 + 0x81) = 1;
    *(undefined1 *)(param_1 + 0xa0) = 1;
    *(int *)((int)param_1 + 0x205) = param_5;
    *(int *)((int)param_1 + 0x209) = param_4;
    *(undefined1 *)((int)param_1 + 0x20d) = local_15;
  }
  return;
}


