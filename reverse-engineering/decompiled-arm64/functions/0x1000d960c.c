// rea decompile_all
// name: FUN_1000d960c
// address: 0x1000d960c
// body: available
// range: 0x1000d960c-0x1000d96e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000d960c(undefined8 param_1,undefined8 param_2,code *param_3,undefined8 param_4,
                  long param_5)

{
  code *pcVar1;
  undefined *puVar2;
  undefined1 *puVar3;
  long lVar4;
  long lVar5;
  
  puVar2 = &DAT_100764fd0;
  FUN_1000025c4();
  lVar5 = *(long *)(puVar2 + -8);
  lVar4 = *(long *)(lVar5 + 0x40);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar3 = &stack0xffffffffffffffa0 + -(lVar4 + 0xfU & 0xfffffffffffffff0);
  FUN_1000025c4();
  if (*(long *)(*(long *)(param_5 + -8) + 0x40) == lVar4) {
    (**(code **)(lVar5 + 0x10))(puVar3,param_2,puVar2);
    (*param_3)(param_1,puVar3);
    (**(code **)(lVar5 + 8))(puVar3,puVar2);
    return;
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x1000d96e4);
  (*pcVar1)();
}

