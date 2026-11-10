// rea decompile_all
// name: FUN_1004606a8
// address: 0x1004606a8
// body: available
// range: 0x1004606a8-0x100460933 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x000100460868) */
/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x000100460900 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_1004606a8(undefined8 *param_1,long param_2)

{
  code *pcVar1;
  bool bVar2;
  DecodingError DVar3;
  void *pvVar5;
  undefined *puVar6;
  long unaff_x21;
  undefined1 uVar7;
  String SVar8;
  undefined1 auStack_78 [24];
  long local_60;
  ulong uStack_58;
  long lVar4;
  
  FUN_10003655c(param_2,*(undefined8 *)(param_2 + 0x18));
  Swift::Decoder::_unkeyedContainer();
  if (unaff_x21 != 0) {
LAB_1004607b4:
    FUN_100009f08(param_2);
    return;
  }
  FUN_10023628c(auStack_78,local_60);
  SVar8 = Swift::UnkeyedDecodingContainer::_decode();
  pvVar5 = SVar8.bridgeObject;
  if (SVar8.str != (char *)0x2b || pvVar5 != (void *)0xe100000000000000) {
    bVar2 = Swift::_stringCompareWithSmolCheck
                      ((_StringGuts)0x2b,(_StringGuts)0xe100000000000000,
                       (_StringComparisonResult)(__int8)SVar8.str);
    if (!bVar2) {
      if ((SVar8.str == (char *)0x2d) && (pvVar5 == (void *)0xe100000000000000)) {
        _swift_bridgeObjectRelease(0xe100000000000000);
      }
      else {
        bVar2 = Swift::_stringCompareWithSmolCheck
                          ((_StringGuts)0x2d,(_StringGuts)0xe100000000000000,
                           (_StringComparisonResult)(__int8)SVar8.str);
        _swift_bridgeObjectRelease(pvVar5);
        if (!bVar2) {
          DVar3 = Swift::DecodingError::typeMetadataAccessor();
          lVar4 = CONCAT71(SVar8.str._1_7_,DVar3.value);
          puVar6 = 
          PTR___protocol_witness_table_for_Swift_DecodingError___Swift_Error_in_Swift_100701f50;
          _swift_allocError(lVar4,
                            PTR___protocol_witness_table_for_Swift_DecodingError___Swift_Error_in_Swift_100701f50
                            ,0,0);
          FUN_10003655c(auStack_78,local_60);
          Swift::UnkeyedDecodingContainer::_get_codingPath();
          Swift::DecodingError::Context::_init(puVar6,lVar4,0xd000000000000018,0x80000001005c2630,0)
          ;
          (**(code **)(*(long *)(lVar4 + -8) + 0x68))
                    (puVar6,*(undefined4 *)
                             PTR___enum_case_for_Swift_DecodingError_dataCorrupted_Swift_DecodingError_Type___>__Swift_DecodingError_Context___>_Swift_DecodingError_100701f18
                     ,lVar4);
          _swift_willThrow();
          FUN_100009f08(auStack_78);
          goto LAB_1004607b4;
        }
      }
      uVar7 = 1;
      goto LAB_100460768;
    }
  }
  _swift_bridgeObjectRelease(pvVar5);
  uVar7 = 0;
LAB_100460768:
  FUN_10003655c(auStack_78,local_60);
  Swift::UnkeyedDecodingContainer::_get_count();
  lVar4 = local_60;
  if (((uStack_58 & 1) == 0) && (lVar4 = local_60 + -1, SBORROW8(local_60,1))) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x100460934);
    (*pcVar1)();
  }
  FUN_1004601c8();
  FUN_10045be0c();
  if (*(long *)(lVar4 + 0x10) == 0) {
    uVar7 = 0;
  }
  FUN_100009f08(auStack_78);
  FUN_100009f08(param_2);
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 2;
  param_1[3] = lVar4;
  *(undefined1 *)(param_1 + 4) = uVar7;
  return;
}

