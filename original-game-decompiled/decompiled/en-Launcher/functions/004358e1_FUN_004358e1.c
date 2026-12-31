
/* ==== FUN_004358e1 @ 004358e1 ==== 
 * signature: undefined __register FUN_004358e1(int * param_1, int param_2, uint param_3)
 * body: 004358e1-0043596d
 */

void FUN_004358e1(int *param_1,int param_2,uint param_3)

{
  if (param_2 == 0) {
    if (param_3 != param_1[2]) {
      param_1[2] = param_3;
      if ((param_3 != 0) && (param_3 < (uint)param_1[4])) {
        param_1[4] = param_3;
      }
      (**(code **)(*param_1 + 0xc))();
      return;
    }
  }
  else if (param_2 == 1) {
    if (param_3 != param_1[3]) {
      param_1[3] = param_3;
      if ((param_3 != 0) && (param_3 < (uint)param_1[5])) {
        param_1[5] = param_3;
      }
      (**(code **)(*param_1 + 0xc))();
      return;
    }
  }
  else if (param_2 == 2) {
    if (param_3 != param_1[4]) {
      param_1[4] = param_3;
      if ((param_1[2] != 0) && ((uint)param_1[2] < param_3)) {
        param_1[2] = param_3;
      }
      (**(code **)(*param_1 + 0xc))();
      return;
    }
  }
  else if ((param_2 == 3) && (param_3 != param_1[5])) {
    param_1[5] = param_3;
    if ((param_1[3] != 0) && ((uint)param_1[3] < param_3)) {
      param_1[3] = param_3;
    }
    (**(code **)(*param_1 + 0xc))();
  }
  return;
}


