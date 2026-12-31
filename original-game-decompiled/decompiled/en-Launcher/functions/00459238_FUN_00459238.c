
/* ==== FUN_00459238 @ 00459238 ==== 
 * signature: undefined __register FUN_00459238(int * param_1, int * param_2)
 * body: 00459238-0045925f
 */

void FUN_00459238(int *param_1,int *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  FUN_00459004(param_1);
  puVar1 = *(undefined4 **)(param_1[10] + 8);
  uVar2 = (**(code **)*puVar1)();
  (**(code **)(*param_2 + 0x10))(param_2,puVar1[1],uVar2);
  return;
}


