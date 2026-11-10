// rea decompile_all
// name: FUN_10027f59c
// address: 0x10027f59c
// body: available
// range: 0x10027f59c-0x10027f843 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10027f59c(undefined1 *param_1,undefined1 *param_2,undefined8 param_3,undefined8 param_4,
                  undefined4 param_5,long param_6,long param_7)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  long lVar3;
  __int64 _Var4;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x12;
  long lVar5;
  long unaff_x21;
  code *pcVar6;
  long lVar7;
  code *pcVar8;
  undefined1 *puVar9;
  long lVar10;
  undefined8 uVar11;
  undefined1 local_b0 [8];
  undefined1 *local_a8;
  long local_a0;
  long local_98;
  undefined8 local_90;
  code *local_88;
  code *local_80;
  undefined1 local_51;
  
  local_88 = (code *)CONCAT44(local_88._4_4_,param_5);
  uVar11 = *(undefined8 *)(param_7 + 8);
  lVar3 = 0;
  local_80 = (code *)param_4;
  _swift_getAssociatedTypeWitness
            (0,uVar11,param_6,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  local_98 = *(long *)(lVar3 + -8);
  local_a0 = lVar3;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_98 + 0x40));
  local_a8 = local_b0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar5 = (long)(local_b0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0)) - extraout_x12;
  lVar7 = *(long *)(param_6 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar7 + 0x40));
  lVar10 = lVar5 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  lVar3 = 0;
  if (param_1 != (undefined1 *)0x0) {
    lVar3 = (long)param_2 - (long)param_1;
  }
  pcVar6 = *(code **)(lVar7 + 0x10);
  local_90 = param_3;
  (*pcVar6)(lVar10,param_3,param_6);
  _Var4 = Swift::Collection::get_count();
  pcVar8 = *(code **)(lVar7 + 8);
  (*pcVar8)(lVar10,param_6);
  if (lVar3 == _Var4) {
    (*pcVar6)(lVar10,local_90,param_6);
    Swift::UnsafeMutableRawBufferPointer::_copyBytes(lVar10,param_1,param_2,param_6,uVar11);
    (*pcVar8)(lVar10,param_6);
    FUN_100280b0c(param_1,param_2,local_80,(uint)local_88 & 1);
    uVar11 = local_90;
    if (unaff_x21 == 0) {
      (*pcVar6)(lVar10,local_90,param_6);
      local_80 = pcVar6;
      Swift::Collection::_get_startIndex();
      (*pcVar8)(lVar10,param_6);
      lVar3 = local_a0;
      puVar2 = local_a8;
      local_88 = pcVar8;
      if ((param_1 != (undefined1 *)0x0) && (param_2 != param_1)) {
        pcVar6 = *(code **)(local_98 + 0x10);
        do {
          puVar9 = param_1 + 1;
          uVar1 = *param_1;
          (*pcVar6)(puVar2,lVar5,lVar3);
          local_51 = uVar1;
          __dispatch_thunk_of_Swift_MutableCollection_subscript_setter____A_Index___>_A_Element
                    (&local_51,puVar2,param_6,param_7);
          (*local_80)(lVar10,uVar11,param_6);
          Swift::Collection::_formIndex();
          (*local_88)(lVar10,param_6);
          param_1 = puVar9;
        } while (puVar9 != param_2);
      }
      (**(code **)(local_98 + 8))(lVar5,lVar3);
    }
    return;
  }
                    /* WARNING: Does not return */
  pcVar6 = (code *)SoftwareBreakpoint(1,0x10027f844);
  (*pcVar6)();
}

