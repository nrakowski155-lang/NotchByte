// rea decompile_all
// name: FUN_10051ce20
// address: 0x10051ce20
// body: available
// range: 0x10051ce20-0x10051cefb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_10051ce20(long param_1)

{
  ulong uVar1;
  undefined8 uVar2;
  undefined *puVar3;
  NSString *pNVar4;
  long lVar5;
  undefined8 *puVar6;
  
  puVar3 = PTR___swiftEmptyArrayStorage_1007028e8;
  lVar5 = *(long *)(param_1 + 0x10);
  if (lVar5 != 0) {
    FUN_10051f38c(0,lVar5,0);
    puVar6 = (undefined8 *)(param_1 + 0x28);
    do {
      uVar2 = *puVar6;
      _swift_bridgeObjectRetain(uVar2);
      pNVar4 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
      _swift_bridgeObjectRelease(uVar2);
      uVar1 = *(ulong *)(puVar3 + 0x10);
      if (*(ulong *)(puVar3 + 0x18) >> 1 <= uVar1) {
        FUN_10051f38c(1 < *(ulong *)(puVar3 + 0x18),uVar1 + 1,1);
      }
      *(ulong *)(puVar3 + 0x10) = uVar1 + 1;
      *(NSString **)(puVar3 + uVar1 * 8 + 0x20) = pNVar4;
      puVar6 = puVar6 + 2;
      lVar5 = lVar5 + -1;
    } while (lVar5 != 0);
  }
  return puVar3;
}

