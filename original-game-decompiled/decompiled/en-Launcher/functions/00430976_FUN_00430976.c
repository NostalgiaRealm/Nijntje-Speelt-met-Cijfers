
/* ==== FUN_00430976 @ 00430976 ==== 
 * signature: undefined __register FUN_00430976(int * param_1, undefined1 param_2)
 * body: 00430976-00430977
 */

void FUN_00430976(int *param_1,undefined1 param_2)

{
  bool bVar1;
  int *piVar2;
  
  *(undefined1 *)(param_1 + 0x84) = param_2;
  bVar1 = FUN_0043d6e4((int)param_1);
  if (bVar1) {
    piVar2 = FUN_0044d56c(param_1);
    if (piVar2 != (int *)0x0) {
      FUN_00437dd8((int)piVar2,0xb007,0,piVar2[0x88]);
    }
  }
  return;
}


