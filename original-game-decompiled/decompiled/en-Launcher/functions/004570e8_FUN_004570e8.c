
/* ==== FUN_004570e8 @ 004570e8 ==== 
 * signature: undefined __register FUN_004570e8(undefined * param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 004570e8-00457144
 */

void FUN_004570e8(undefined *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  
  if (param_1 == (undefined *)0x0) {
    param_1 = PTR_PTR_00482d18;
  }
  puVar1 = *(undefined4 **)(*(int *)(param_4 + -4) + 0x84);
  if ((puVar1 != (undefined4 *)0x0) &&
     (puVar2 = (undefined *)FUN_004033c0(puVar1), param_1 == puVar2)) {
    return;
  }
  FUN_00403478(*(int **)(*(int *)(param_4 + -4) + 0x84));
  uVar3 = (**(code **)(param_1 + 0x2c))(param_1,1,*(undefined4 *)(param_4 + -4));
  *(undefined4 *)(*(int *)(param_4 + -4) + 0x84) = uVar3;
  return;
}


