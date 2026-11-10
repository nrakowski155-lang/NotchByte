// rea decompile_all
// name: FUN_1002fd4e4
// address: 0x1002fd4e4
// body: available
// range: 0x1002fd4e4-0x1002fd6f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002fd4e4(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  bool bVar1;
  code *pcVar2;
  code *pcVar3;
  undefined8 local_48;
  
  pcVar2 = FUN_1002fd6f8;
  FUN_1002fd2dc(FUN_1002fd6f8,param_1,param_2,param_3);
  if (pcVar2 != (code *)0x0) {
    *(uint *)(pcVar2 + 0x20) = *(uint *)(pcVar2 + 0x20) & 0xfffffff2;
    FUN_10030a388(&DAT_100772590);
    if (DAT_1007ad3e8 == (code *)0x0) {
      pcVar3 = FUN_1002fd75c;
      FUN_1002fbf40(FUN_1002fd75c,FUN_1002fd764);
      DAT_1007ad3e8 = pcVar3;
    }
    if (DAT_1007ad3d0 == (code *)0x0) {
      pcVar3 = FUN_1002fd774;
      FUN_1002fbf40(FUN_1002fd774,FUN_1002fcd24);
      DAT_1007ad3d0 = pcVar3;
    }
    if (DAT_1007ad3d8 == (code *)0x0) {
      pcVar3 = FUN_1002fd784;
      FUN_1002fbf40(FUN_1002fd784,FUN_1002fd78c);
      DAT_1007ad3d8 = pcVar3;
    }
    if (DAT_1007ad3e0 == (code *)0x0) {
      pcVar3 = FUN_1002fd798;
      FUN_1002fbf40(FUN_1002fd798,FUN_1002fd7a0);
      bVar1 = pcVar3 == (code *)0x0;
      DAT_1007ad3e0 = pcVar3;
    }
    else {
      bVar1 = false;
    }
    if ((((DAT_1007ad3e8 == (code *)0x0) || (DAT_1007ad3d0 == (code *)0x0)) ||
        (DAT_1007ad3d8 == (code *)0x0)) || (bVar1)) {
      FUN_10030a3c0(&DAT_100772590);
    }
    else {
      local_48 = 0;
      FUN_1002fc188(DAT_1007ad3e8,&local_48,pcVar2,FUN_1002fd740,FUN_1002fd74c);
      if ((*(int *)(pcVar2 + 0x14) != 0) && (*(long *)(pcVar2 + 0x18) != 0)) {
        local_48 = 0;
        FUN_1002fc188(DAT_1007ad3d0,&local_48,pcVar2,FUN_1002fd740,FUN_1002fd74c);
      }
      if (*(long *)pcVar2 != 0) {
        local_48 = 0;
        FUN_1002fc188(DAT_1007ad3d8,&local_48,pcVar2,FUN_1002fd740,FUN_1002fd74c);
      }
      if (*(long *)(pcVar2 + 8) != 0) {
        local_48 = 0;
        FUN_1002fc188(DAT_1007ad3e0,&local_48,pcVar2,FUN_1002fd740,FUN_1002fd74c);
      }
      FUN_10030a3c0(&DAT_100772590);
    }
  }
  return;
}

