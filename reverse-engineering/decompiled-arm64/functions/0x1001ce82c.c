// rea decompile_all
// name: FUN_1001ce82c
// address: 0x1001ce82c
// body: available
// range: 0x1001ce82c-0x1001ce8fb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001ce82c(undefined8 param_1,long param_2,long param_3,long param_4)

{
  code *pcVar1;
  long lVar2;
  undefined1 *puVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  
  lVar2 = 0;
  FUN_1001d2ab4(0,*(undefined8 *)(param_3 + 0x10),*(undefined8 *)(param_4 + 8));
  lVar4 = *(long *)(lVar2 + -8);
  puVar3 = &stack0xffffffffffffffa0 + -(*(long *)(lVar4 + 0x40) + 0xfU & 0xfffffffffffffff0);
  FUN_1001cddd4(puVar3,param_3);
  lVar5 = *(long *)(param_2 + *(int *)(lVar2 + 0x24));
  lVar6 = *(long *)(puVar3 + *(int *)(lVar2 + 0x24));
  (**(code **)(lVar4 + 8))(puVar3,lVar2);
  if (lVar5 == lVar6) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x1001ce8f8);
    (*pcVar1)();
  }
  lVar2 = *(long *)(param_2 + *(int *)(lVar2 + 0x24));
  if (!SBORROW8(lVar2,1)) {
    FUN_1001cda64(param_1,param_2,lVar2 + -1,param_3);
    return;
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x1001ce8fc);
  (*pcVar1)();
}

