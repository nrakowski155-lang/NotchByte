// rea decompile_all
// name: FUN_100283518
// address: 0x100283518
// body: available
// range: 0x100283518-0x1002837e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100283518(undefined8 param_1,long param_2,long param_3)

{
  byte bVar1;
  CryptoKitError CVar2;
  long lVar3;
  __int64 _Var4;
  code *pcVar5;
  undefined7 extraout_var;
  byte *pbVar6;
  long extraout_x8;
  long extraout_x12;
  undefined8 uVar7;
  long lVar8;
  byte *pbVar9;
  long lVar10;
  code *pcVar11;
  byte abStack_90 [12];
  uint local_84;
  undefined1 auStack_80 [32];
  
  uVar7 = *(undefined8 *)(*(long *)(*(long *)(param_3 + 8) + 8) + 8);
  lVar3 = 0;
  _swift_getAssociatedTypeWitness
            (0,uVar7,param_2,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  lVar10 = *(long *)(lVar3 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar10 + 0x40));
  pbVar9 = abStack_90 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar8 = (long)pbVar9 - extraout_x12;
  _Var4 = Swift::Collection::get_count();
  if (_Var4 == 4) {
    Swift::Collection::_get_startIndex();
    Swift::RandomAccessCollection::_index(lVar8);
    pcVar5 = (code *)auStack_80;
    pbVar6 = pbVar9;
    __dispatch_thunk_of_Swift_Collection_subscript_read____A_Index___>_A_Element
              (pcVar5,pbVar9,param_2,uVar7);
    local_84 = (uint)*pbVar6;
    (*pcVar5)(auStack_80,0);
    pcVar11 = *(code **)(lVar10 + 8);
    (*pcVar11)(pbVar9,lVar3);
    Swift::RandomAccessCollection::_index(lVar8);
    pcVar5 = (code *)auStack_80;
    pbVar6 = pbVar9;
    __dispatch_thunk_of_Swift_Collection_subscript_read____A_Index___>_A_Element
              (pcVar5,pbVar9,param_2,uVar7);
    bVar1 = *pbVar6;
    (*pcVar5)(auStack_80,0);
    (*pcVar11)(pbVar9,lVar3);
    local_84 = local_84 | (uint)bVar1 << 8;
    Swift::RandomAccessCollection::_index(lVar8);
    pcVar5 = (code *)auStack_80;
    __dispatch_thunk_of_Swift_Collection_subscript_read____A_Index___>_A_Element
              (pcVar5,pbVar9,param_2,uVar7);
    (*pcVar5)(auStack_80,0);
    (*pcVar11)(pbVar9,lVar3);
    Swift::RandomAccessCollection::_index(lVar8);
    pcVar5 = (code *)auStack_80;
    __dispatch_thunk_of_Swift_Collection_subscript_read____A_Index___>_A_Element
              (pcVar5,pbVar9,param_2,uVar7);
    (*pcVar5)(auStack_80,0);
    (*pcVar11)(pbVar9,lVar3);
    (**(code **)(*(long *)(param_2 + -8) + 8))(param_1,param_2);
    (*pcVar11)(lVar8,lVar3);
  }
  else {
    CVar2 = CryptoKit::CryptoKitError::typeMetadataAccessor();
    lVar8 = CONCAT71(extraout_var,CVar2.value);
    lVar3 = lVar8;
    FUN_10027ba1c();
    _swift_allocError(lVar8,lVar3,0,0);
    (**(code **)(*(long *)(lVar8 + -8) + 0x68))
              (lVar3,*(undefined4 *)
                      PTR___enum_case_for_CryptoKit_CryptoKitError_incorrectParameterSize_CryptoKit_CryptoKitError_Type___>_CryptoKit_CryptoKitError_1006feb20
               ,lVar8);
    _swift_willThrow();
    (**(code **)(*(long *)(param_2 + -8) + 8))(param_1,param_2);
  }
  return;
}

