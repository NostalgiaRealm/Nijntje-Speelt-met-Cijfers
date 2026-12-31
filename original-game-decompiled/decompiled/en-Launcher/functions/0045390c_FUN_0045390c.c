
/* ==== FUN_0045390c @ 0045390c ==== 
 * signature: undefined __register FUN_0045390c(int param_1, int param_2)
 * body: 0045390c-00453961
 */

void FUN_0045390c(int param_1,int param_2)

{
  int *piVar1;
  undefined4 auStack_1c [4];
  
  FUN_0043cb20(param_1);
  if (*(int *)(param_2 + 8) == 0) {
    FUN_00437dd8(param_1,0xb039,0,*(undefined4 *)(param_2 + 4));
    piVar1 = *(int **)(param_2 + 4);
    if (param_1 == piVar1[0x28]) {
      FUN_004365e0((int)piVar1,auStack_1c);
      FUN_00403674(piVar1,0xffffffff,auStack_1c);
    }
  }
  return;
}


