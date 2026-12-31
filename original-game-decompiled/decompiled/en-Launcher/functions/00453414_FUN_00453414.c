
/* ==== FUN_00453414 @ 00453414 ==== 
 * signature: undefined4 __register FUN_00453414(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 00453414-0045348f
 */

undefined4 FUN_00453414(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  undefined1 uVar2;
  undefined3 uVar3;
  undefined4 extraout_ECX;
  char local_d;
  undefined4 local_c;
  int local_8;
  
  local_d = '\0';
  local_c = param_2;
  local_8 = param_1;
  if (*(short *)(param_1 + 0x2c2) != 0) {
    param_1 = (**(code **)(param_1 + 0x2c0))(*(undefined4 *)(param_1 + 0x2c4),param_2,&local_d);
    param_3 = extraout_ECX;
  }
  if (local_d == '\0') {
    piVar1 = *(int **)(local_8 + 0x248);
    if ((piVar1 != (int *)0x0) && (piVar1[0xe] != 0)) {
      param_1 = FUN_00403674(piVar1,local_c,param_3);
      if ((char)param_1 != '\0') goto LAB_00453482;
    }
    param_1 = FUN_004533c0();
    if ((char)param_1 == '\0') {
      uVar2 = 0;
      uVar3 = 0;
      goto LAB_00453484;
    }
  }
LAB_00453482:
  uVar3 = (undefined3)((uint)param_1 >> 8);
  uVar2 = 1;
LAB_00453484:
  return CONCAT31(uVar3,uVar2);
}


