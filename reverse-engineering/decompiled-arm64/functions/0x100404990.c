// rea decompile_all
// name: FUN_100404990
// address: 0x100404990
// body: available
// range: 0x100404990-0x100404aab inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100404990(undefined8 param_1,ulong param_2)

{
  long lVar1;
  long local_80;
  long local_78;
  undefined *puStack_70;
  long local_68;
  long local_60;
  undefined *puStack_58;
  undefined *local_50;
  undefined *puStack_48;
  undefined *local_40;
  long local_38;
  long local_30;
  undefined *puStack_28;
  
  lVar1 = 0x13f;
  FUN_1003f2594();
  if (param_2 < 0x40) {
    local_80 = *(long *)(lVar1 + -8) + 0x40;
    lVar1 = 0x13f;
    FUN_1003f25a8();
    if (param_2 < 0x40) {
      local_78 = *(long *)(lVar1 + -8) + 0x40;
      puStack_70 = &DAT_1006719f0;
      lVar1 = 0x13f;
      FUN_1003f25bc();
      if (param_2 < 0x40) {
        local_68 = *(long *)(lVar1 + -8) + 0x40;
        lVar1 = 0x13f;
        FUN_1003f25d0();
        if (param_2 < 0x40) {
          local_60 = *(long *)(lVar1 + -8) + 0x40;
          puStack_58 = PTR___value_witness_table_for_Builtin_BridgeObject_100701058 + 0x40;
          local_50 = &DAT_100671a08;
          puStack_48 = &DAT_100671a08;
          lVar1 = 0x13f;
          local_40 = puStack_58;
          FUN_100344010();
          if (param_2 < 0x40) {
            local_38 = *(long *)(lVar1 + -8) + 0x40;
            lVar1 = 0x13f;
            FUN_1003f25e4();
            if (param_2 < 0x40) {
              local_30 = *(long *)(lVar1 + -8) + 0x40;
              puStack_28 = &DAT_100671a20;
              _swift_initEnumMetadataMultiPayload(param_1,0x100,0xc,&local_80);
            }
          }
        }
      }
    }
  }
  return;
}

