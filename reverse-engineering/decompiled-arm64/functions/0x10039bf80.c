// rea decompile_all
// name: thunk_FUN_10039be44
// address: 0x10039bf80
// body: available
// range: 0x10039bf80-0x10039bf83 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00010039becc) */
/* WARNING: Removing unreachable block (ram,0x00010039bed0) */

undefined1  [16] thunk_FUN_10039be44(long param_1)

{
  byte bVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined *puVar4;
  long lVar5;
  byte *pbVar6;
  undefined1 auVar7 [16];
  undefined *puStack_50;
  undefined *puStack_48;
  
  puStack_48 = PTR___swiftEmptyArrayStorage_1007028e8;
  lVar5 = *(long *)(param_1 + 0x10);
  if (lVar5 != 0) {
    _swift_bridgeObjectRetain_n(param_1,2);
    pbVar6 = (byte *)(param_1 + 0x28);
    do {
      puVar4 = *(undefined **)(pbVar6 + -8);
      if ((*pbVar6 & 1) != 0) {
        puStack_50 = puVar4;
        bVar1 = Swift::_stdlib_isOSVersionAtLeastOrVariantVersionAtLeast(0xf,0,0,0x12,0,0);
        _swift_errorRetain(puVar4);
        if ((bVar1 & 1) != 0) {
          puVar2 = &DAT_100774520;
          FUN_1001be828(&DAT_100774520);
          _swift_willThrowTypedImpl
                    (&puStack_50,puVar2,
                     PTR___protocol_self_conformance_witness_table_for_Swift_Error_1007025c0);
        }
        _swift_bridgeObjectRelease(param_1);
        puVar2 = puStack_48;
        _swift_bridgeObjectRelease(param_1);
        _swift_bridgeObjectRelease(puVar2);
        uVar3 = 1;
        goto LAB_10039bf48;
      }
      _swift_bridgeObjectRetain(puVar4);
      FUN_10040f70c();
      pbVar6 = pbVar6 + 0x10;
      lVar5 = lVar5 + -1;
    } while (lVar5 != 0);
    _swift_bridgeObjectRelease_n(param_1,2);
  }
  FUN_10033e714(puStack_48);
  uVar3 = 0;
  puVar4 = puStack_48;
LAB_10039bf48:
  auVar7._8_8_ = uVar3;
  auVar7._0_8_ = puVar4;
  return auVar7;
}

