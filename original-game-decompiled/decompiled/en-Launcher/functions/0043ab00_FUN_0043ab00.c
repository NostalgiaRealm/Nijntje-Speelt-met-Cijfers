
/* ==== FUN_0043ab00 @ 0043ab00 ==== 
 * signature: undefined __register FUN_0043ab00(int * param_1)
 * body: 0043ab00-0043ab3d
 */

void FUN_0043ab00(int *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int *piVar3;
  
  piVar3 = param_1;
  while (piVar1 = (int *)piVar3[0xc], piVar1 != (int *)0x0) {
    piVar3 = piVar1;
    if (*(char *)((int)piVar1 + 0x1a6) == '\0') {
      return;
    }
  }
  uVar2 = FUN_00403604(piVar3,(int)&PTR_FUN_0044bc7c);
  if (((char)uVar2 == '\0') && (piVar3[100] == 0)) {
    return;
  }
  FUN_0043aa04(param_1);
  return;
}


