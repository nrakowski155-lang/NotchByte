// rea decompile_all
// name: FUN_1003917b0
// address: 0x1003917b0
// body: available
// range: 0x1003917b0-0x100391863 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_1003917b0(undefined8 param_1,long param_2,ulong param_3,ulong param_4)

{
  size_t sVar1;
  code *pcVar2;
  undefined *puVar3;
  undefined *puVar4;
  
  param_4 = param_4 >> 1;
  sVar1 = param_4 - param_3;
  if (SBORROW8(param_4,param_3)) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x100391864);
    (*pcVar2)();
  }
  puVar3 = PTR___swiftEmptyArrayStorage_1007028e8;
  if (sVar1 != 0) {
    if (0 < (long)sVar1) {
      puVar3 = &DAT_100773f18;
      FUN_1001be828();
      _swift_allocObject();
      puVar4 = puVar3;
      _malloc_size();
      *(size_t *)(puVar3 + 0x10) = sVar1;
      *(long *)(puVar3 + 0x18) = (long)puVar4 * 2 + -0x40;
    }
    if (param_4 == param_3) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x100391860);
      (*pcVar2)();
    }
    _memcpy(puVar3 + 0x20,(void *)(param_2 + param_3),sVar1);
  }
  return puVar3;
}

