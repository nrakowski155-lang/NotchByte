// rea decompile_all
// name: FUN_10026acf0
// address: 0x10026acf0
// body: available
// range: 0x10026acf0-0x10026adef inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_10026acf0(undefined *param_1)

{
  NSDataBase64DecodingOptions NVar1;
  undefined *puVar2;
  undefined *puVar3;
  NSDataBase64DecodingOptions *pNVar4;
  NSDataBase64DecodingOptions NVar5;
  long lVar6;
  NSDataBase64DecodingOptions local_58;
  undefined *puStack_50;
  undefined *local_40;
  undefined *local_38;
  
  FUN_10026c904();
  puVar2 = &DAT_100770158;
  FUN_1001be828();
  puVar3 = puVar2;
  local_40 = puVar2;
  FUN_10023d974();
  pNVar4 = &local_58;
  local_58.unknown = param_1;
  local_38 = puVar3;
  FUN_10003655c(pNVar4,puVar2);
  puVar2 = pNVar4->unknown + 0x20;
  lVar6 = *(long *)(pNVar4->unknown + 0x10);
  _swift_bridgeObjectRetain(param_1);
  puVar3 = puVar2 + lVar6;
  FUN_100243398();
  FUN_100009f08(&local_58);
  _swift_bridgeObjectRelease(param_1);
  local_58.unknown = puVar2;
  puStack_50 = puVar3;
  FUN_10026aed8();
  puVar2 = puStack_50;
  NVar1.unknown = local_58.unknown;
  NVar5.unknown = local_58.unknown;
  puVar3 = puStack_50;
  Foundation::Data::_init(local_58);
  FUN_1000863a4(NVar1.unknown,puVar2);
  puVar2 = PTR___swiftEmptyArrayStorage_1007028e8;
  if ((ulong)puVar3 >> 0x3c < 0xf) {
    puVar2 = NVar5.unknown;
    FUN_100242a50(NVar5.unknown,puVar3);
    FUN_1000b5038(NVar5.unknown,puVar3);
  }
  return puVar2;
}

