// rea decompile_all
// name: FUN_1003507e8
// address: 0x1003507e8
// body: available
// range: 0x1003507e8-0x1003508c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_1003507e8(long param_1,long param_2)

{
  code *pcVar1;
  bool bVar2;
  ulong uVar3;
  void *pvVar4;
  void *pvVar5;
  uint uVar6;
  long lVar7;
  undefined1 auStack_3c0 [448];
  undefined1 auStack_200 [448];
  
  lVar7 = *(long *)(param_1 + 0x10);
  if (lVar7 == *(long *)(param_2 + 0x10)) {
    if ((lVar7 == 0) || (param_1 == param_2)) {
      uVar6 = 1;
    }
    else {
      pvVar4 = (void *)(param_1 + 0x20);
      pvVar5 = (void *)(param_2 + 0x20);
      do {
        _memcpy(auStack_3c0,pvVar4,0x1c0);
        if (lVar7 == 0) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)SoftwareBreakpoint(1,0x1003508c4);
          (*pcVar1)();
        }
        _memcpy(auStack_200,pvVar5,0x1c0);
        FUN_10035165c(auStack_3c0);
        FUN_10035165c(auStack_200);
        uVar3 = 0;
        FUN_1003c2a6c(auStack_3c0,auStack_200);
        uVar6 = (uint)uVar3;
        FUN_100351770(auStack_200);
        FUN_100351770(auStack_3c0);
        if ((uVar3 & 1) == 0) break;
        pvVar4 = (void *)((long)pvVar4 + 0x1c0);
        pvVar5 = (void *)((long)pvVar5 + 0x1c0);
        bVar2 = lVar7 != 1;
        lVar7 = lVar7 + -1;
      } while (bVar2);
    }
  }
  else {
    uVar6 = 0;
  }
  return uVar6 & 1;
}

