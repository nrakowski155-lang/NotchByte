// rea decompile_all
// name: FUN_1003ed9b8
// address: 0x1003ed9b8
// body: available
// range: 0x1003ed9b8-0x1003eda53 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_1003ed9b8(long param_1,undefined8 param_2,code *param_3,code *param_4)

{
  code *pcVar1;
  undefined *puVar2;
  undefined8 *puVar3;
  undefined *puVar4;
  undefined8 local_50 [2];
  
  puVar3 = local_50;
  puVar4 = *(undefined **)(param_1 + 0x10);
  puVar2 = PTR___swiftEmptyArrayStorage_1007028e8;
  if (puVar4 != (undefined *)0x0) {
    puVar2 = puVar4;
    (*param_3)(puVar4,0,param_2);
    (*param_4)(local_50,puVar2 + 0x20,puVar4,param_1);
    _swift_bridgeObjectRetain(param_1);
    _swift_bridgeObjectRelease(local_50[0]);
    if (puVar3 != (undefined8 *)puVar4) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x1003eda30);
      (*pcVar1)();
    }
  }
  return puVar2;
}

