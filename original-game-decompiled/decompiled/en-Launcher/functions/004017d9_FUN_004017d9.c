
/* ==== FUN_004017d9 @ 004017d9 ==== 
 * signature: undefined __register FUN_004017d9(int param_1, int * param_2)
 * body: 004017d9-004017db
 */

void FUN_004017d9(int param_1,int *param_2)

{
  int *piVar1;
  uint uVar2;
  int aiStack_18 [2];
  
  uVar2 = param_1 + 0x3fffU & 0xffffc000;
  piVar1 = DAT_004845fc;
  do {
    for (; (int **)piVar1 != &DAT_004845fc; piVar1 = (int *)*piVar1) {
      if ((int)uVar2 <= piVar1[3]) {
        FUN_004016c8(piVar1[2],uVar2,param_2);
        if (*param_2 == 0) {
          return;
        }
        piVar1[2] = piVar1[2] + param_2[1];
        piVar1[3] = piVar1[3] - param_2[1];
        if (piVar1[3] != 0) {
          return;
        }
        FUN_00401418(piVar1);
        return;
      }
    }
    FUN_00401534(uVar2,param_2);
    if (*param_2 == 0) {
      return;
    }
    FUN_00401430((int *)&DAT_004845fc,param_2,aiStack_18);
    piVar1 = DAT_004845fc;
  } while (aiStack_18[0] != 0);
  FUN_00401610((LPVOID)*param_2,param_2[1],aiStack_18);
  *param_2 = 0;
  return;
}


