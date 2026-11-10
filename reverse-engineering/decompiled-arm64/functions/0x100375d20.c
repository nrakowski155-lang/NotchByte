// rea decompile_all
// name: thunk_FUN_100375d24
// address: 0x100375d20
// body: available
// range: 0x100375d20-0x100375d23 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] thunk_FUN_100375d24(long param_1)

{
  byte bVar1;
  long lVar2;
  undefined *puVar3;
  undefined8 uVar4;
  undefined *puVar5;
  long lVar6;
  byte *pbVar7;
  undefined1 auVar8 [16];
  undefined *puStack_50;
  undefined *puStack_48;
  
  puStack_48 = PTR___swiftEmptyArrayStorage_1007028e8;
  lVar6 = *(long *)(param_1 + 0x10);
  puVar5 = PTR___swiftEmptyArrayStorage_1007028e8;
  if (lVar6 != 0) {
    lVar2 = param_1;
    _swift_bridgeObjectRetain();
    pbVar7 = (byte *)(lVar2 + 0x28);
    do {
      puVar5 = *(undefined **)(pbVar7 + -8);
      if ((*pbVar7 & 1) != 0) {
        puStack_50 = puVar5;
        bVar1 = Swift::_stdlib_isOSVersionAtLeastOrVariantVersionAtLeast(0xf,0,0,0x12,0,0);
        _swift_errorRetain(puVar5);
        if ((bVar1 & 1) != 0) {
          puVar3 = &DAT_100774520;
          FUN_1001be828(&DAT_100774520);
          _swift_willThrowTypedImpl
                    (&puStack_50,puVar3,
                     PTR___protocol_self_conformance_witness_table_for_Swift_Error_1007025c0);
        }
        _swift_bridgeObjectRelease(param_1);
        _swift_bridgeObjectRelease(puStack_48);
        uVar4 = 1;
        goto LAB_100375dfc;
      }
      _swift_bridgeObjectRetain(puVar5);
      FUN_10040f070();
      pbVar7 = pbVar7 + 0x10;
      lVar6 = lVar6 + -1;
    } while (lVar6 != 0);
    _swift_bridgeObjectRelease(param_1);
    puVar5 = puStack_48;
  }
  uVar4 = 0;
LAB_100375dfc:
  auVar8._8_8_ = uVar4;
  auVar8._0_8_ = puVar5;
  return auVar8;
}

