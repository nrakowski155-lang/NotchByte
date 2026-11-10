// rea decompile_all
// name: FUN_10026adf0
// address: 0x10026adf0
// body: available
// range: 0x10026adf0-0x10026aed7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_10026adf0(undefined *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined **ppuVar3;
  Data DVar4;
  Data DVar5;
  undefined *puVar6;
  Data DVar7;
  long lVar8;
  undefined *local_58;
  undefined *puStack_50;
  undefined *local_40;
  undefined *local_38;
  
  FUN_10026c904();
  puVar1 = &DAT_100770158;
  FUN_1001be828();
  puVar2 = puVar1;
  local_40 = puVar1;
  FUN_10023d974();
  ppuVar3 = &local_58;
  local_58 = param_1;
  local_38 = puVar2;
  FUN_10003655c(ppuVar3,puVar1);
  DVar4.unknown = *ppuVar3 + 0x20;
  lVar8 = *(long *)(*ppuVar3 + 0x10);
  _swift_bridgeObjectRetain(param_1);
  puVar1 = DVar4.unknown + lVar8;
  FUN_100243398(DVar4.unknown,puVar1);
  FUN_100009f08(&local_58);
  _swift_bridgeObjectRelease(param_1);
  DVar7.unknown = DVar4.unknown;
  DVar5 = Foundation::Data::base64EncodedData((NSDataBase64EncodingOptions)0x0,DVar4);
  FUN_1000863a4(DVar4.unknown,puVar1);
  local_58 = DVar5.unknown;
  puStack_50 = DVar7.unknown;
  FUN_10026b364();
  puVar2 = puStack_50;
  puVar1 = local_58;
  puVar6 = local_58;
  FUN_100242a50(local_58,puStack_50);
  FUN_1000863a4(puVar1,puVar2);
  return puVar6;
}

