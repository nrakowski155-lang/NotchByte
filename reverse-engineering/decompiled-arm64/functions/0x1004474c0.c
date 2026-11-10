// rea decompile_all
// name: FUN_1004474c0
// address: 0x1004474c0
// body: available
// range: 0x1004474c0-0x100447627 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


String FUN_1004474c0(long param_1)

{
  ulong uVar1;
  undefined *puVar2;
  long lVar3;
  String SVar4;
  
  FUN_100446d60();
  puVar2 = PTR___swiftEmptyArrayStorage_1007028e8;
  lVar3 = *(long *)(param_1 + 0x10);
  if (lVar3 == 0) {
    _swift_bridgeObjectRelease(param_1);
    puVar2 = PTR___swiftEmptyArrayStorage_1007028e8;
  }
  else {
    FUN_10044963c(0,lVar3,0);
    do {
      SVar4 = Swift::CustomStringConvertible::get_description();
      uVar1 = *(ulong *)(puVar2 + 0x10);
      if (*(ulong *)(puVar2 + 0x18) >> 1 <= uVar1) {
        FUN_10044963c(1 < *(ulong *)(puVar2 + 0x18),uVar1 + 1,1);
      }
      *(ulong *)(puVar2 + 0x10) = uVar1 + 1;
      *(String *)(puVar2 + uVar1 * 0x10 + 0x20) = SVar4;
      lVar3 = lVar3 + -1;
    } while (lVar3 != 0);
    _swift_bridgeObjectRelease(param_1);
  }
  FUN_1001be828(&DAT_1007774a8);
  FUN_10044adec();
  SVar4.bridgeObject = (void *)0xe100000000000000;
  SVar4.str = (char *)0x2e;
  SVar4 = (extension_Swift)::Swift::BidirectionalCollection::_joined(SVar4);
  _swift_bridgeObjectRelease(puVar2);
  return SVar4;
}

