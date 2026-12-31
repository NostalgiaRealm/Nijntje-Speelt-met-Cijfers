
/* ==== FUN_0041cc44 @ 0041cc44 ==== 
 * signature: int __register FUN_0041cc44(int param_1, int param_2, int param_3)
 * body: 0041cc44-0041ccb4
 */

int FUN_0041cc44(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int local_c;
  
  local_c = param_3;
  local_c = FUN_0041aca4(param_1,*(undefined4 **)(param_1 + 0x18),param_2);
  if (((local_c == 0) && (*(int *)(param_1 + 0x1c) != 0)) &&
     (*(int *)(param_1 + 0x1c) != *(int *)(param_1 + 0x18))) {
    local_c = FUN_0041aca4(param_1,*(undefined4 **)(param_1 + 0x1c),param_2);
  }
  if (*(short *)(param_1 + 0x62) != 0) {
    (**(code **)(param_1 + 0x60))(*(undefined4 *)(param_1 + 100),param_1,param_2,&local_c);
  }
  if ((local_c != 0) &&
     (uVar1 = thunk_FUN_004036a8(local_c,(int)&PTR_FUN_00416328), (char)uVar1 != '\0')) {
    return local_c;
  }
  FUN_004170b0(param_2);
  return local_c;
}


