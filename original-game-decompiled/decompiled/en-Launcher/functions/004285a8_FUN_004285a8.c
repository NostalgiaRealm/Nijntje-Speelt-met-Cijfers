
/* ==== FUN_004285a8 @ 004285a8 ==== 
 * signature: undefined4 __register FUN_004285a8(void)
 * body: 004285a8-0042865b
 */

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_004285a8(void)

{
  undefined4 uVar1;
  BOOL BVar2;
  uint uVar3;
  uint *puVar4;
  byte bVar5;
  int in_stack_00000004;
  uint *in_stack_00000008;
  uint auStackY_17f0 [1520];
  uint local_14;
  
  bVar5 = 0;
  if (DAT_00484929 == '\0') {
    DAT_00484910 = (code *)FUN_004281a4(5,DAT_00484910,"GetMonitorInfoA");
    uVar1 = (*DAT_00484910)();
  }
  else {
    uVar1 = 0;
    if (((in_stack_00000004 == 0x12340042) && (in_stack_00000008 != (uint *)0x0)) &&
       (0x27 < *in_stack_00000008)) {
      BVar2 = SystemParametersInfoA(0x30,0,&stack0xffffffec,0);
      if (BVar2 != 0) {
        in_stack_00000008[1] = 0;
        in_stack_00000008[2] = 0;
        uVar3 = (*DAT_004848fc)();
        in_stack_00000008[3] = uVar3;
        uVar3 = (*DAT_004848fc)();
        in_stack_00000008[4] = uVar3;
        puVar4 = in_stack_00000008 + (uint)bVar5 * -2 + 6;
        in_stack_00000008[5] = local_14;
        *puVar4 = *(uint *)((int)&stack0xfffffff0 + (uint)bVar5 * 0xfffffffe * 4);
        puVar4[(uint)bVar5 * -2 + 1] =
             *(uint *)(&stack0xfffffff4 + (uint)bVar5 * -8 + (uint)bVar5 * -8);
        (puVar4 + (uint)bVar5 * -2 + 1)[(uint)bVar5 * -2 + 1] =
             *(uint *)((int)(&stack0xfffffff4 + (uint)bVar5 * -8 + (uint)bVar5 * -8) +
                      ((uint)bVar5 * -2 + 1) * 4);
        in_stack_00000008[9] = 1;
        if (0x4b < *in_stack_00000008) {
          lstrcpyA((LPSTR)(in_stack_00000008 + 10),"DISPLAY");
        }
        uVar1 = 1;
      }
    }
  }
  return uVar1;
}


