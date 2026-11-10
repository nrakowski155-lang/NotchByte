// rea decompile_all
// name: FUN_1004100b4
// address: 0x1004100b4
// body: available
// range: 0x1004100b4-0x1004101bf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004100b4(void)

{
  byte bVar1;
  undefined *puVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  long unaff_x22;
  
  uVar5 = *(undefined8 *)(unaff_x22 + 0x28);
  if ((*(byte *)(unaff_x22 + 0x30) & 1) != 0) {
    *(undefined8 *)(unaff_x22 + 0x10) = uVar5;
    bVar1 = Swift::_stdlib_isOSVersionAtLeastOrVariantVersionAtLeast(0xf,0,0,0x12,0,0);
    if ((bVar1 & 1) != 0) {
      puVar2 = &DAT_100774520;
      FUN_1001be828(&DAT_100774520);
      _swift_willThrowTypedImpl
                (unaff_x22 + 0x10,puVar2,
                 PTR___protocol_self_conformance_witness_table_for_Swift_Error_1007025c0);
    }
    *(undefined8 *)(unaff_x22 + 0x18) = uVar5;
    puVar2 = &DAT_100774520;
    FUN_1001be828(&DAT_100774520);
    lVar3 = unaff_x22 + 0x18;
    Swift::__getErrorEmbeddedNSError
              (lVar3,puVar2,PTR___protocol_self_conformance_witness_table_for_Swift_Error_1007025c0)
    ;
    if (lVar3 == 0) {
      puVar4 = (undefined8 *)PTR___protocol_self_conformance_witness_table_for_Swift_Error_1007025c0
      ;
      _swift_allocError(puVar2,
                        PTR___protocol_self_conformance_witness_table_for_Swift_Error_1007025c0,0,0)
      ;
      *puVar4 = uVar5;
    }
    else {
      FUN_1003ba51c(*(undefined8 *)(unaff_x22 + 0x28),1);
    }
                    /* WARNING: Could not recover jumptable at 0x0001004101bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(unaff_x22 + 8))();
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x000100410180. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(unaff_x22 + 8))(uVar5);
  return;
}

