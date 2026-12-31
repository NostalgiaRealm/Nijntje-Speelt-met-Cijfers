
/* ==== FUN_0044f656 @ 0044f656 ==== 
 * signature: undefined __register FUN_0044f656(int param_1, int param_2, undefined4 param_3, undefined * param_4, undefined4 param_5)
 * body: 0044f656-0044f6c2
 */

void FUN_0044f656(int param_1,int param_2,undefined4 param_3,undefined *param_4,undefined4 param_5)

{
  char cVar1;
  int *piVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_0043d940(param_1,param_2,param_3,param_4,param_5);
  if (param_1 == param_2) {
    local_c = FUN_0041db98(param_1);
    if (-1 < local_c + -1) {
      local_8 = 0;
      do {
        piVar2 = (int *)FUN_0041db6c(param_1,local_8);
        cVar1 = FUN_00403674(piVar2,extraout_EDX,extraout_ECX);
        if (cVar1 == '\0') {
          (*(code *)param_4)(param_5,piVar2);
        }
        local_8 = local_8 + 1;
        local_c = local_c + -1;
      } while (local_c != 0);
    }
  }
  return;
}


