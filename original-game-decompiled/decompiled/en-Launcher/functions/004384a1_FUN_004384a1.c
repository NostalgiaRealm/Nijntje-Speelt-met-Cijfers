
/* ==== FUN_004384a1 @ 004384a1 ==== 
 * signature: undefined __register FUN_004384a1(char * param_1, undefined2 param_2, undefined4 param_3)
 * body: 004384a1-004384a2
 */

void FUN_004384a1(char *param_1,undefined2 param_2,undefined4 param_3)

{
  undefined1 uVar1;
  int unaff_EBP;
  int iVar2;
  
  *param_1 = *param_1 + (char)param_1;
  *(char *)(unaff_EBP + -0x75) = *(char *)(unaff_EBP + -0x75) + (char)param_2;
  uVar1 = in(param_2);
  iVar2 = CONCAT31((int3)((uint)param_1 >> 8),uVar1);
  *(char *)(unaff_EBP + -1) = (char)param_2;
  if (*(short *)(iVar2 + 0xda) != 0) {
    (**(code **)(iVar2 + 0xd8))
              (*(undefined4 *)(iVar2 + 0xdc),iVar2,*(undefined1 *)(unaff_EBP + -1),
               *(undefined4 *)(unaff_EBP + 8),param_3);
  }
  return;
}


