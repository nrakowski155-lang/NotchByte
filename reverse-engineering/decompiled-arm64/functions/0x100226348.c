// rea decompile_all
// name: FUN_100226348
// address: 0x100226348
// body: available
// range: 0x100226348-0x100226587 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100226348(undefined8 param_1,ulong param_2,long param_3,undefined8 param_4,long param_5)

{
  undefined8 uVar1;
  undefined8 uVar2;
  code *pcVar3;
  Optional OVar4;
  undefined7 extraout_var;
  long lVar6;
  __int64 _Var7;
  long lVar8;
  long lVar9;
  long unaff_x20;
  long lVar10;
  long lVar11;
  long lVar12;
  undefined1 auStack_b0 [16];
  undefined8 auStack_a0 [2];
  ulong local_90;
  undefined8 local_88;
  long local_80;
  undefined8 local_78;
  long local_70;
  long lVar5;
  
  uVar1 = *(undefined8 *)(param_5 + 0x10);
  uVar2 = *(undefined8 *)(param_5 + 0x18);
  local_88 = param_4;
  local_78 = param_1;
  local_70 = param_3;
  _swift_getAssociatedTypeWitness
            (0xff,uVar2,uVar1,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  OVar4 = Swift::Optional::typeMetadataAccessor();
  lVar5 = CONCAT71(extraout_var,OVar4.value);
  local_80 = *(long *)(lVar5 + -8);
  lVar11 = (long)&local_90 - (*(long *)(local_80 + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar6 = 0;
  FUN_100225e7c(0,uVar1,uVar2);
  lVar12 = *(long *)(lVar6 + -8);
  lVar10 = lVar11 - (*(long *)(lVar12 + 0x40) + 0xfU & 0xfffffffffffffff0);
  FUN_100225958(lVar10,param_5);
  local_90 = param_2;
  FUN_1001c11b4(param_2,lVar10,uVar1,uVar2);
  (**(code **)(lVar12 + 8))(lVar10,lVar6);
  if ((param_2 & 1) == 0) {
    lVar8 = *(long *)(unaff_x20 + *(int *)(param_5 + 0x24));
    lVar12 = -lVar8;
    if (SBORROW8(0,lVar8)) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1,0x10022656c);
      (*pcVar3)();
    }
    if (SUB168(SEXT816(local_70) * SEXT816(lVar12),8) != local_70 * lVar12 >> 0x3f) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1,0x100226574);
      (*pcVar3)();
    }
  }
  else {
    _Var7 = Swift::Collection::get_count();
    lVar12 = _Var7 + -1;
    if (SBORROW8(_Var7,1)) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1,0x100226568);
      (*pcVar3)();
    }
    lVar8 = *(long *)(unaff_x20 + *(int *)(param_5 + 0x24));
    if (lVar8 == 0) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1,0x100226570);
      (*pcVar3)();
    }
    if ((lVar12 == -0x8000000000000000) && (lVar8 == -1)) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1,0x100226588);
      (*pcVar3)();
    }
    lVar9 = 0;
    if (lVar8 != 0) {
      lVar9 = lVar12 / lVar8;
    }
    lVar12 = lVar12 - lVar9 * lVar8;
    if (SCARRY8(lVar12,1)) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1,0x100226578);
      (*pcVar3)();
    }
    if (SBORROW8(local_70,1)) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1,0x10022657c);
      (*pcVar3)();
    }
    if (SBORROW8(0,lVar8)) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1,0x100226580);
      (*pcVar3)();
    }
    lVar9 = (local_70 + -1) * -lVar8;
    if (SUB168(SEXT816(local_70 + -1) * SEXT816(-lVar8),8) != lVar9 >> 0x3f) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1,0x100226584);
      (*pcVar3)();
    }
    if (SCARRY8(-(lVar12 + 1),lVar9)) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1,0x1002264b0);
      (*pcVar3)();
    }
  }
  Swift::Collection::_index(local_90);
  *(undefined8 *)(lVar10 + -0x10) = uVar1;
  *(undefined8 *)(lVar10 + -8) = uVar2;
  FUN_1001c7aac(local_78,FUN_100226630,lVar10 + -0x20,lVar5,
                PTR___type_metadata_for_Swift_Never_100702648,lVar6,
                PTR___protocol_witness_table_for_Swift_Never___Swift_Error_in_Swift_100702658);
  (**(code **)(local_80 + 8))(lVar11,lVar5);
  return;
}

