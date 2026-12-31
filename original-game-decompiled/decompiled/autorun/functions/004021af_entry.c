
/* ==== entry @ 004021af ==== 
 * signature: undefined4 __stdcall entry(void)
 * body: 004021af-00402743;00402747-0040274b
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00402744-00402746
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 entry(void)

{
  char *pcVar1;
  char cVar2;
  ATOM AVar3;
  LONG LVar4;
  undefined2 extraout_var;
  HFILE HVar5;
  HMODULE hModule;
  HANDLE ProcessHandle;
  BOOL BVar6;
  UINT uFlags;
  int iVar7;
  char *pcVar8;
  DWORD DesiredAccess;
  HANDLE *TokenHandle;
  undefined1 local_4c4 [256];
  undefined1 local_3c4 [128];
  CHAR local_344 [256];
  undefined1 local_244 [16];
  DWORD local_234;
  CHAR local_1b0 [128];
  CHAR local_130 [256];
  _TOKEN_PRIVILEGES local_30;
  int local_20;
  uint local_1c;
  int local_18;
  HMODULE local_14;
  HANDLE local_10;
  char *local_c;
  byte local_5;
  
  local_1c = 1;
  SetErrorMode(4);
  local_c = GetCommandLineA();
  cVar2 = *local_c;
  if (cVar2 == '\"') {
    cVar2 = local_c[1];
    pcVar8 = local_c;
    while ((local_c = pcVar8 + 1, cVar2 != '\0' && (cVar2 != '\"'))) {
      cVar2 = pcVar8[2];
      pcVar8 = local_c;
    }
    if (*local_c == '\"') {
      local_c = pcVar8 + 2;
    }
  }
  else {
    while ((cVar2 != '\0' && (cVar2 != ' '))) {
      pcVar8 = local_c + 1;
      local_c = local_c + 1;
      cVar2 = *pcVar8;
    }
  }
  cVar2 = *local_c;
  pcVar8 = local_c;
  while (cVar2 == ' ') {
    pcVar8 = pcVar8 + 1;
    cVar2 = *pcVar8;
  }
  local_c = pcVar8;
  local_14 = GetModuleHandleA((LPCSTR)0x0);
  if (*pcVar8 == '/') {
    if ((pcVar8[1] == 'S') || (pcVar8[1] == 's')) {
      DAT_004052f8 = 1;
    }
    if (((pcVar8[1] == 'M') || (pcVar8[1] == 'm')) && (pcVar8[2] == '4')) {
      DAT_0040538c = 1;
    }
  }
  GetModuleFileNameA(local_14,local_344,0x100);
  cVar2 = *pcVar8;
  while ((cVar2 != '\0' && (cVar2 != '\x7f'))) {
    pcVar1 = pcVar8 + 1;
    pcVar8 = pcVar8 + 1;
    cVar2 = *pcVar1;
  }
  if (*pcVar8 != '\0') {
    *pcVar8 = '\0';
    iVar7 = 0;
    while( true ) {
      cVar2 = pcVar8[1];
      if ((cVar2 == '\0') || (cVar2 == ' ')) break;
      iVar7 = cVar2 + -0x30 + iVar7 * 10;
      pcVar8 = pcVar8 + 1;
    }
    DAT_00405178 = DAT_00405178 + iVar7;
    lstrcpyA(local_344,pcVar8 + 2);
  }
  DAT_004052e0 = _lopen(local_344,0);
  if ((int)DAT_004052e0 < 0) {
    pcVar8 = local_344;
LAB_0040256d:
    FUN_00402ecd(pcVar8);
    return 0;
  }
  FUN_00401000();
  _DAT_00405374 = local_344;
  DAT_004052c4 = 0;
  _DAT_004052d4 = DAT_00405178;
  DAT_004052cc = DAT_00405178;
  _llseek(DAT_004052e0,DAT_00405178,0);
  _lread(DAT_004052e0,&local_5,1);
  if (local_5 != 0) {
    _lread(DAT_004052e0,local_130,(uint)local_5);
    _lread(DAT_004052e0,&local_18,4);
    local_10 = (HANDLE)_lopen(local_130,0);
    if ((int)local_10 < 0) {
      local_130[0] = '\0';
    }
    else {
      LVar4 = _llseek((HFILE)local_10,0,2);
      if (local_18 != LVar4) {
        local_130[0] = '\0';
      }
      _lclose((HFILE)local_10);
    }
  }
  _lread(DAT_004052e0,&DAT_00405300,4);
  _lread(DAT_004052e0,&DAT_004053a0,0xc);
  _lread(DAT_004052e0,&DAT_00405354,8);
  _lread(DAT_004052e0,&DAT_00405314,0x40);
  _lread(DAT_004052e0,&DAT_00405398,3);
  if ((DAT_00405300._3_1_ & 0x40) != 0) {
    DAT_0040538c = 1;
  }
  DAT_00405394 = local_4c4;
  _lread(DAT_004052e0,local_4c4,(uint)DAT_0040539a);
  _DAT_00405378 = FUN_00401edf;
  _DAT_0040537c = FUN_004020a0;
  DAT_00405390 = _StubFileWrite_12;
  _DAT_00405368 = GlobalAlloc(2,DAT_00405350 + 1);
  DAT_0040536c = GlobalLock(_DAT_00405368);
  DAT_00405370 = DAT_0040536c;
  FUN_00401edf(DAT_004052e0,0,DAT_0040534c,(uint *)0x0);
  DAT_00405370 = (LPVOID)0x0;
  if ((DAT_00405300._1_1_ & 0x10) != 0) {
    DAT_00405304 = 1;
  }
  AVar3 = FUN_0040274c(local_14);
  if (CONCAT22(extraout_var,AVar3) == 0) {
    return 0;
  }
  iVar7 = FUN_004027ab(local_14);
  if (iVar7 == 0) {
    return 0;
  }
  _DAT_004052c0 = DAT_004052a0;
  _DAT_004052c8 = local_14;
  _DAT_0040535c = &DAT_004053a0;
  if (DAT_00405348 != 0) {
    local_10 = (HANDLE)_llseek(DAT_004052e0,0,1);
    local_18 = _llseek(DAT_004052e0,0,2);
    _llseek(DAT_004052e0,(LONG)local_10,0);
    if (local_18 != DAT_00405348) {
      pcVar8 = s__CRC__0040525c;
      goto LAB_0040256d;
    }
  }
  _DAT_00405360 = GlobalAlloc(2,DAT_00405314 + 1);
  _DAT_00405364 = GlobalLock(_DAT_00405360);
  DAT_00405370 = _DAT_00405364;
  FUN_00401edf(DAT_004052e0,0,DAT_00405318,(uint *)0x0);
  DAT_00405370 = (LPVOID)0x0;
  if (local_5 == 0) {
    FUN_00402e72(local_130);
    HVar5 = _lcreat(local_130,0);
    _lclose(HVar5);
    HVar5 = _lopen(local_130,2);
    if (HVar5 < 0) {
      pcVar8 = local_130;
      goto LAB_0040256d;
    }
    FUN_00401edf(DAT_004052e0,HVar5,DAT_0040531c,(uint *)0x0);
    _lclose(HVar5);
  }
  local_1b0[0] = '\0';
  local_20 = 1;
  if (DAT_004052e8 == '\0') {
    hModule = LoadLibraryA(local_130);
    if (hModule != (HMODULE)0x0) {
      DAT_004053ac = GetProcAddress(hModule,s_WiseMain_00405250);
      DAT_00405388 = GetProcAddress(hModule,s_UpdateScreen_00405240);
      DAT_00405384 = GetProcAddress(hModule,s_DisplayGraphics_00405230);
      DAT_004052a4 = GetProcAddress(hModule,s_DiskPrompt_00405224);
      DAT_00405390 = GetProcAddress(hModule,s_FileWrite_00405218);
      DAT_0040539c = GetProcAddress(hModule,s_HandleFtp_0040520c);
    }
    if (DAT_004053ac != (FARPROC)0x0) {
      local_1c = (*DAT_004053ac)(&DAT_004052c0,local_c,&local_20,local_1b0,local_3c4);
      local_1c = local_1c & 0xffff;
      FreeLibrary(hModule);
      goto LAB_00402678;
    }
    if (local_5 != 0) {
      MessageBoxA(DAT_004052a0,s_Demo_installations_only_run_on_t_004051c0,s_Install_00405204,0);
      goto LAB_00402678;
    }
    pcVar8 = s_System_DLLs_corrupt_or_missing__004051a0;
  }
  else {
    pcVar8 = s__CRC__0040525c;
  }
  FUN_00402ecd(pcVar8);
LAB_00402678:
  FUN_00401083();
  if (local_5 == 0) {
    OpenFile(local_130,(LPOFSTRUCT)(local_244 + 0xc),0x200);
  }
  if (DAT_0040530c != (HGDIOBJ)0x0) {
    DeleteObject(DAT_0040530c);
  }
  if (local_20 != 1) {
    local_244._0_4_ = 0x94;
    GetVersionExA((LPOSVERSIONINFOA)local_244);
    TokenHandle = &local_10;
    DesiredAccess = 0x28;
    ProcessHandle = GetCurrentProcess();
    BVar6 = OpenProcessToken(ProcessHandle,DesiredAccess,TokenHandle);
    if (BVar6 != 0) {
      LookupPrivilegeValueA((LPCSTR)0x0,s_SeShutdownPrivilege_0040518c,&local_30.Privileges[0].Luid)
      ;
      local_30.PrivilegeCount = 1;
      local_30.Privileges[0].Attributes = 2;
      AdjustTokenPrivileges(local_10,0,&local_30,0,(PTOKEN_PRIVILEGES)0x0,(PDWORD)0x0);
    }
    uFlags = 2;
    if ((local_234 == 2) && (local_20 == 0x42)) {
      uFlags = 0;
    }
    ExitWindowsEx(uFlags,0);
  }
  if (local_1b0[0] != '\0') {
    WinExec(local_1b0,5);
  }
                    /* WARNING: Subroutine does not return */
  ExitProcess(local_1c);
}


