// rea decompile_all
// name: FUN_1002750e4
// address: 0x1002750e4
// body: available
// range: 0x1002750e4-0x10027518f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_1002750e4(long param_1,ulong param_2)

{
  Date DVar1;
  undefined8 uVar2;
  undefined1 auVar3 [16];
  undefined *local_b0;
  byte *pbStack_a8;
  long local_a0;
  byte *pbStack_98;
  long local_90;
  long lStack_88;
  byte *local_80;
  byte *pbStack_78;
  byte *local_70;
  byte *pbStack_68;
  byte *local_60;
  byte *pbStack_58;
  byte *local_50;
  byte *pbStack_48;
  byte *local_40;
  byte *pbStack_38;
  byte *local_30;
  byte *pbStack_28;
  
  local_b0 = PTR___value_witness_table_for_Builtin_BridgeObject_100701058 + 0x40;
  pbStack_a8 = &BYTE_10062e928;
  DVar1 = Foundation::Date::typeMetadataAccessor();
  if (param_2 < 0x40) {
    local_a0 = *(long *)(DVar1.unknown + -8) + 0x40;
    pbStack_98 = &BYTE_10062e940;
    local_80 = &BYTE_10062e940;
    pbStack_78 = &BYTE_10062e940;
    local_70 = &BYTE_10062e940;
    pbStack_68 = &BYTE_10062e940;
    local_60 = &BYTE_10062e940;
    pbStack_58 = &BYTE_10062e940;
    local_50 = &BYTE_10062e928;
    pbStack_48 = &BYTE_10062e958;
    local_40 = &BYTE_10062e928;
    pbStack_38 = &BYTE_10062e940;
    local_30 = &BYTE_10062e940;
    pbStack_28 = &BYTE_10062e940;
    local_90 = local_a0;
    lStack_88 = local_a0;
    _swift_initStructMetadata(param_1,0x100,0x12,&local_b0,param_1 + 0x10);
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

