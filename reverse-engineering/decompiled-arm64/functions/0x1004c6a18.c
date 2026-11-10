// rea decompile_all
// name: FUN_1004c6a18
// address: 0x1004c6a18
// body: available
// range: 0x1004c6a18-0x1004c6b63 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004c6a18(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined *puVar1;
  DateComponents DVar2;
  long lVar3;
  long extraout_x8;
  long extraout_x8_00;
  undefined1 *puVar4;
  long lVar5;
  long lVar6;
  undefined1 auStack_60 [8];
  undefined *local_58;
  
  puVar1 = &DAT_10077a888;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar1 + -8) + 0x40));
  puVar4 = auStack_60 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  DVar2 = Foundation::DateComponents::typeMetadataAccessor();
  lVar6 = *(long *)(DVar2.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar6 + 0x40));
  lVar5 = (long)puVar4 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  puVar1 = PTR___swiftEmptyArrayStorage_1007028e8;
  FUN_1004c5af4();
  local_58 = puVar1;
  FUN_1004c6f68(param_3,&local_58);
  puVar1 = local_58;
  lVar3 = 0;
  FUN_1004cc158();
  (**(code **)(*(long *)(lVar3 + -8) + 0x38))(puVar4,1,1,lVar3);
  FUN_1004c654c(lVar5,puVar1,0,1,puVar4);
  FUN_10024dacc(puVar4,&DAT_10077a888);
  FUN_1004c61ac(param_1,param_2,lVar5);
  (**(code **)(lVar6 + 8))(lVar5,DVar2.unknown);
  _swift_bridgeObjectRelease(puVar1);
  return;
}

