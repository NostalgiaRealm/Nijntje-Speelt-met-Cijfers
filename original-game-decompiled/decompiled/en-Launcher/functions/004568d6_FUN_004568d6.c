
/* ==== FUN_004568d6 @ 004568d6 ==== 
 * signature: undefined __register FUN_004568d6(int param_1, char param_2)
 * body: 004568d6-004568d7
 */

void FUN_004568d6(int param_1,char param_2)

{
  int iVar1;
  undefined3 in_register_00000009;
  
  if (param_2 != *(char *)(param_1 + 0x88)) {
    *(char *)(param_1 + 0x88) = param_2;
    if (param_2 == '\0') {
      FUN_00403478(*(int **)(param_1 + 0x84));
      *(undefined4 *)(param_1 + 0x84) = 0;
    }
    else {
      iVar1 = (**(code **)(PTR_PTR_00482d18 + 0x2c))
                        (PTR_PTR_00482d18,CONCAT31(in_register_00000009,1),param_1);
      *(int *)(param_1 + 0x84) = iVar1;
      FUN_00436dd0(iVar1,*(int *)(param_1 + 0x5c));
    }
  }
  return;
}


