// rea decompile_all
// name: FUN_1003edc00
// address: 0x1003edc00
// body: available
// range: 0x1003edc00-0x1003edca7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_1003edc00(long param_1)

{
  code *pcVar1;
  undefined *puVar2;
  long lVar3;
  undefined8 *puVar4;
  ulong uVar5;
  undefined *puVar6;
  undefined8 local_50 [2];
  
  puVar4 = local_50;
  puVar6 = *(undefined **)(param_1 + 0x10);
  puVar2 = PTR___swiftEmptyArrayStorage_1007028e8;
  if (puVar6 != (undefined *)0x0) {
    puVar2 = puVar6;
    FUN_1003ed658(puVar6,0);
    lVar3 = 0;
    FUN_100344010();
    uVar5 = (ulong)*(byte *)(*(long *)(lVar3 + -8) + 0x50);
    FUN_1004129a4(local_50,puVar2 + (uVar5 + 0x20 & (uVar5 ^ 0xffffffffffffffff)),puVar6,param_1);
    _swift_bridgeObjectRetain(param_1);
    _swift_bridgeObjectRelease(local_50[0]);
    if (puVar4 != (undefined8 *)puVar6) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x1003edc84);
      (*pcVar1)();
    }
  }
  return puVar2;
}

