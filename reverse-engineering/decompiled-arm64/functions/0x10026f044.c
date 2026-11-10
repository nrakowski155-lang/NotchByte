// rea decompile_all
// name: FUN_10026f044
// address: 0x10026f044
// body: available
// range: 0x10026f044-0x10026f0eb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_10026f044(long param_1,ulong param_2)

{
  Date DVar1;
  undefined8 uVar2;
  undefined1 auVar3 [16];
  undefined *local_80;
  undefined *puStack_78;
  long local_70;
  long lStack_68;
  undefined *local_60;
  undefined *puStack_58;
  undefined *local_50;
  undefined *puStack_48;
  undefined *local_40;
  undefined *puStack_38;
  undefined *local_30;
  undefined *puStack_28;
  
  puStack_78 = PTR___value_witness_table_for_Builtin_BridgeObject_100701058 + 0x40;
  local_80 = &DAT_10062e378;
  DVar1 = Foundation::Date::typeMetadataAccessor();
  if (param_2 < 0x40) {
    local_70 = *(long *)(DVar1.unknown + -8) + 0x40;
    local_60 = &DAT_10062e378;
    puStack_58 = &DAT_10062e390;
    local_50 = &DAT_10062e3a8;
    puStack_48 = &DAT_10062e3a8;
    local_40 = &DAT_10062e3a8;
    puStack_38 = &DAT_10062e390;
    local_30 = &DAT_10062e390;
    puStack_28 = &DAT_10062e3c0;
    lStack_68 = local_70;
    _swift_initStructMetadata(param_1,0x100,0xc,&local_80,param_1 + 0x10);
    DVar1.unknown = (undefined *)0x0;
    uVar2 = 0;
  }
  else {
    uVar2 = 0x3f;
  }
  auVar3._8_8_ = uVar2;
  auVar3._0_8_ = DVar1.unknown;
  return auVar3;
}

