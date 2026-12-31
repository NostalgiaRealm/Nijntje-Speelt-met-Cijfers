
/* ==== FUN_0046504c @ 0046504c ==== 
 * signature: undefined __register FUN_0046504c(int * param_1)
 * body: 0046504c-0046505a;00465073-004650bf
 */

void FUN_0046504c(int *param_1)

{
  switch(param_1[10]) {
  case 0:
    FUN_004650c0(param_1,0);
    return;
  case 1:
    FUN_004650c0(param_1,1);
    return;
  case 2:
    FUN_004650c0(param_1,3);
    return;
  case 3:
    FUN_004650c0(param_1,3);
    return;
  case 4:
    FUN_004650c0(param_1,4);
    return;
  case 5:
    FUN_004650c0(param_1,5);
    return;
  default:
    *(undefined4 *)(*param_1 + 0x14) = 9;
    (**(code **)*param_1)();
    return;
  }
}


