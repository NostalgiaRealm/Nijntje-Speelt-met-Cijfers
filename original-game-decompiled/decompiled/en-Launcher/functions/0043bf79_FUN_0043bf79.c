
/* ==== FUN_0043bf79 @ 0043bf79 ==== 
 * signature: undefined __register FUN_0043bf79(int param_1, int * param_2)
 * body: 0043bf79-0043bfe4
 */

void FUN_0043bf79(int param_1,int *param_2)

{
  undefined1 uVar1;
  int *piVar2;
  
  if (((*(int *)(param_1 + 0x17c) == 0) && (*(char *)(param_1 + 0x1a8) != '\0')) &&
     (*(char *)(param_1 + 0x1a7) != '\0')) {
    piVar2 = (int *)(**(code **)(PTR_PTR_00482ad8 + 0x24))(PTR_PTR_00482ad8,1,param_1);
    if (piVar2 != (int *)0x0) {
      piVar2 = piVar2 + 0x1d;
    }
    FUN_00405c30(param_2,piVar2);
  }
  else {
    FUN_00405c30(param_2,*(int **)(param_1 + 0x17c));
  }
  if ((*(char *)(param_1 + 0x1f8) == '\0') && (*param_2 == 0)) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  *(undefined1 *)(param_1 + 0x1f8) = uVar1;
  return;
}


