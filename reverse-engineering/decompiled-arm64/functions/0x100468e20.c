// rea decompile_all
// name: FUN_100468e20
// address: 0x100468e20
// body: available
// range: 0x100468e20-0x100469127 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100468e20(long *param_1,long param_2,long param_3,long param_4)

{
  undefined *puVar1;
  code *pcVar2;
  bool bVar3;
  bool bVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  undefined1 uVar9;
  long lVar10;
  long lVar11;
  undefined8 uVar12;
  long local_90;
  long *local_88;
  long local_80;
  long lStack_78;
  char local_70;
  ulong local_68;
  
  lVar5 = 0;
  local_88 = param_1;
  _swift_getAssociatedTypeWitness
            (0,param_4,param_3,
             PTR___protocol_requirements_base_descriptor_for_Swift_BinaryInteger_100701c98,
             PTR___associated_type_descriptor_for_Swift_BinaryInteger_Words_100701000);
  puVar1 = 
  PTR___protocol_requirements_base_descriptor_for_Swift_ExpressibleByIntegerLiteral_100702488;
  uVar7 = (long)&local_90 - (*(long *)(*(long *)(lVar5 + -8) + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar10 = *(long *)(param_3 + -8);
  lVar11 = uVar7 - (*(long *)(lVar10 + 0x40) + 0xfU & 0xfffffffffffffff0);
  uVar12 = *(undefined8 *)(*(long *)(param_4 + 0x18) + 0x10);
  lVar6 = 0;
  local_90 = lVar5;
  _swift_getAssociatedTypeWitness
            (0,uVar12,param_3,
             PTR___protocol_requirements_base_descriptor_for_Swift_ExpressibleByIntegerLiteral_100702488
             ,
             PTR___associated_type_descriptor_for_Swift_ExpressibleByIntegerLiteral_IntegerLiteralType_100700fe8
            );
  lVar5 = *(long *)(*(long *)(lVar6 + -8) + 0x40);
  _swift_getAssociatedConformanceWitness
            (uVar12,param_3,lVar6,puVar1,
             PTR___associated_conformance_descriptor_for_Swift_ExpressibleByIntegerLiteral_Swift_ExpressibleByIntegerLiteral_IntegerLiteralType__Swift__ExpressibleByBuiltinIntegerLiteral_100702480
            );
  Swift::_ExpressibleByBuiltinIntegerLiteral::init
            (lVar11 - (lVar5 + 0xfU & 0xfffffffffffffff0),0x10062abb0,0x100,lVar6,uVar12);
  Swift::ExpressibleByIntegerLiteral::_init();
  uVar8 = *(ulong *)(*(long *)(param_4 + 0x20) + 8);
  bVar4 = Swift::Comparable::>__infix(param_2,lVar11,param_3);
  (**(code **)(lVar10 + 8))(lVar11,param_3);
  if (bVar4) {
    FUN_100468cbc();
    local_70 = (char)param_4;
    uVar9 = 0;
    local_68 = uVar8;
    goto LAB_1004690dc;
  }
  Swift::BinaryInteger::_get_words();
  lVar5 = local_90;
  _swift_getAssociatedConformanceWitness
            (param_4,param_3,local_90,
             PTR___protocol_requirements_base_descriptor_for_Swift_BinaryInteger_100701c98,
             PTR___associated_conformance_descriptor_for_Swift_BinaryInteger_Swift_BinaryInteger_Words__Swift_RandomAccessCollection_100701c68
            );
  Swift::Array<undefined>::_init
            (uVar7,PTR___type_metadata_for_Swift_UInt_100701bd8,lVar5,
             *(undefined8 *)(*(long *)(*(long *)(param_4 + 8) + 8) + 8));
  lVar5 = *(long *)(uVar7 + 0x10);
  if (lVar5 != 0) {
    uVar8 = uVar7;
    _swift_isUniquelyReferenced_nonNull_native();
    if ((uVar8 & 1) == 0) {
      FUN_10046b8e8();
    }
    bVar4 = true;
    lVar5 = 1 - lVar5;
    lVar6 = 4;
    do {
      bVar3 = *(ulong *)(uVar7 + 0x10) <= lVar6 - 4U;
      if (bVar4) {
        if (bVar3) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1,0x100469114);
          (*pcVar2)();
        }
        lVar10 = *(long *)(uVar7 + lVar6 * 8);
        bVar4 = lVar10 == 0;
        *(long *)(uVar7 + lVar6 * 8) = -lVar10;
        if (lVar5 == 0) break;
      }
      else {
        if (bVar3) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1,0x100469118);
          (*pcVar2)();
        }
        *(ulong *)(uVar7 + lVar6 * 8) = ~*(ulong *)(uVar7 + lVar6 * 8);
        if (lVar5 == 0) break;
        bVar4 = false;
      }
      lVar5 = lVar5 + 1;
      lVar6 = lVar6 + 1;
      if (lVar5 == 1) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x100469110);
        (*pcVar2)();
      }
    } while( true );
  }
  local_80 = 0;
  lStack_78 = 0;
  local_70 = '\x02';
  local_68 = uVar7;
  FUN_10045be0c();
  param_2 = local_80;
  param_3 = lStack_78;
  if (local_70 == '\0') {
    if (local_80 != 0 || lStack_78 != 0) {
      local_70 = '\0';
      uVar9 = 1;
      goto LAB_1004690dc;
    }
  }
  else {
    if (local_70 == '\x01') {
      uVar9 = 1;
      goto LAB_1004690dc;
    }
    if (*(long *)(local_68 + 0x10) != 0) {
      uVar9 = 1;
      local_70 = '\x02';
      goto LAB_1004690dc;
    }
  }
  uVar9 = 0;
LAB_1004690dc:
  *local_88 = param_2;
  local_88[1] = param_3;
  *(char *)(local_88 + 2) = local_70;
  local_88[3] = local_68;
  *(undefined1 *)(local_88 + 4) = uVar9;
  return;
}

