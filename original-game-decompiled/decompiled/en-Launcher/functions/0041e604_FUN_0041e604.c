
/* ==== FUN_0041e604 @ 0041e604 ==== 
 * signature: undefined1 * __register FUN_0041e604(void)
 * body: 0041e604-0041e69b
 */

undefined1 * FUN_0041e604(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined4 in_stack_00000004;
  undefined4 in_stack_00000008;
  
  puVar1 = DAT_00484884;
  if (DAT_00484888 == (undefined1 *)0x0) {
    puVar1 = VirtualAlloc((LPVOID)0x0,0x1000,0x1000,0x40);
    *puVar1 = DAT_00484884;
    FUN_00402910((undefined4 *)&DAT_0048247c,puVar1 + 1,2);
    iVar2 = FUN_0041e5fc((int)puVar1 + 5,0x41e5dc);
    *(int *)((int)puVar1 + 6) = iVar2;
    puVar3 = (undefined1 *)((int)puVar1 + 10);
    do {
      puVar4 = puVar3;
      *puVar4 = 0xe8;
      iVar2 = FUN_0041e5fc((int)puVar4,(int)(puVar1 + 1));
      *(int *)(puVar4 + 1) = iVar2;
      *(undefined1 **)(puVar4 + 5) = DAT_00484888;
      puVar3 = puVar4 + 0xd;
      DAT_00484888 = puVar4;
    } while ((int)(puVar4 + 0xd) - (int)puVar1 < 0xffc);
  }
  DAT_00484884 = puVar1;
  puVar3 = DAT_00484888;
  puVar1 = (undefined4 *)(DAT_00484888 + 5);
  DAT_00484888 = (undefined1 *)*(undefined4 *)(DAT_00484888 + 5);
  *puVar1 = in_stack_00000004;
  *(undefined4 *)(puVar3 + 9) = in_stack_00000008;
  return puVar3;
}


