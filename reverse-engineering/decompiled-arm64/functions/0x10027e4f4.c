// rea decompile_all
// name: FUN_10027e4f4
// address: 0x10027e4f4
// body: available
// range: 0x10027e4f4-0x10027e5a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_10027e4f4(void *param_1,void *param_2)

{
  size_t sVar1;
  code *pcVar2;
  undefined *puVar3;
  undefined *puVar4;
  
  puVar3 = PTR___swiftEmptyArrayStorage_1007028e8;
  if ((param_1 != (void *)0x0) && (sVar1 = (long)param_2 - (long)param_1, sVar1 != 0)) {
    if (0 < (long)sVar1) {
      puVar3 = &DAT_100771540;
      FUN_1001be828();
      _swift_allocObject();
      puVar4 = puVar3;
      _malloc_size();
      *(size_t *)(puVar3 + 0x10) = sVar1;
      *(long *)(puVar3 + 0x18) = (long)puVar4 * 2 + -0x40;
    }
    if (param_2 <= param_1) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x10027e5a0);
      (*pcVar2)();
    }
    if ((long)sVar1 < 0) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x10027e5a4);
      (*pcVar2)();
    }
    _memmove(puVar3 + 0x20,param_1,sVar1);
  }
  return puVar3;
}

