// rea decompile_all
// name: FUN_10027209c
// address: 0x10027209c
// body: available
// range: 0x10027209c-0x10027215f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10027209c(long param_1,ulong param_2)

{
  Date DVar1;
  long lVar2;
  byte *local_a8;
  byte *pbStack_a0;
  undefined *local_98;
  byte *pbStack_90;
  long local_88;
  long lStack_80;
  byte *local_78;
  byte *pbStack_70;
  byte *local_68;
  byte *pbStack_60;
  byte *local_58;
  byte *pbStack_50;
  byte *local_48;
  byte *pbStack_40;
  byte *local_38;
  long local_30;
  byte *pbStack_28;
  
  local_a8 = &BYTE_10062e6e8;
  pbStack_a0 = &BYTE_10062e6e8;
  local_98 = PTR___value_witness_table_for_Builtin_BridgeObject_100701058 + 0x40;
  pbStack_90 = &BYTE_10062e6e8;
  DVar1 = Foundation::Date::typeMetadataAccessor();
  if (param_2 < 0x40) {
    local_88 = *(long *)(DVar1.unknown + -8) + 0x40;
    local_78 = &BYTE_10062e700;
    pbStack_70 = &BYTE_10062e700;
    local_68 = &BYTE_10062e700;
    pbStack_60 = &BYTE_10062e718;
    local_58 = &BYTE_10062e700;
    pbStack_50 = &BYTE_10062e700;
    local_48 = &BYTE_10062e700;
    pbStack_40 = &BYTE_10062e700;
    local_38 = &BYTE_10062e700;
    lVar2 = 0x13f;
    lStack_80 = local_88;
    FUN_100272160();
    if (param_2 < 0x40) {
      local_30 = *(long *)(lVar2 + -8) + 0x40;
      pbStack_28 = &BYTE_10062e700;
      _swift_initStructMetadata(param_1,0x100,0x11,&local_a8,param_1 + 0x10);
    }
  }
  return;
}

