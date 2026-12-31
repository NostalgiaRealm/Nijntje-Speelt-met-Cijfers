
/* ==== FUN_00471df9 @ 00471df9 ==== 
 * signature: undefined __register FUN_00471df9(int param_1, int param_2)
 * body: 00471df9-00471dfb
 */

void FUN_00471df9(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x40);
  if (param_2 != iVar1) {
    *(int *)(param_1 + 0x40) = param_2;
    *(undefined1 *)(param_1 + 0x60) = 1;
    *(undefined1 *)(*(int *)(param_1 + 100) + 0x280) = 1;
    if (*(short *)(param_1 + 0x12a) != 0) {
      (**(code **)(param_1 + 0x128))
                (*(undefined4 *)(param_1 + 300),param_1,iVar1,*(undefined4 *)(param_1 + 0x48));
    }
    iVar2 = *(int *)(param_1 + 100);
    if ((iVar2 != 0) && (*(short *)(iVar2 + 0x272) != 0)) {
      (**(code **)(iVar2 + 0x270))
                (*(undefined4 *)(iVar2 + 0x274),iVar2,param_1,*(undefined4 *)(param_1 + 0x48),iVar1)
      ;
    }
  }
  return;
}


