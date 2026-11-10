// rea decompile_all
// name: FUN_10042fe24
// address: 0x10042fe24
// body: available
// range: 0x10042fe24-0x10043025f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10042fe24(undefined8 param_1,undefined8 param_2,char *param_3,long param_4,
                  _StringGuts param_5,undefined8 param_6)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  long lVar3;
  long lVar4;
  __int64 _Var5;
  __int64 _Var6;
  long *plVar7;
  long *plVar8;
  undefined8 uVar9;
  undefined1 *puVar10;
  char *pcVar11;
  undefined *puVar12;
  long lVar13;
  ulong uVar14;
  long lVar15;
  code *pcVar16;
  undefined1 *puVar17;
  String SVar18;
  String SVar19;
  String SVar20;
  String SVar21;
  undefined1 auStack_e0 [8];
  long local_d8;
  long local_d0;
  undefined1 *local_c8;
  long local_c0;
  long lStack_b8;
  long local_80;
  long *local_78;
  
  lVar13 = *(long *)(param_3 + -8);
  uVar14 = *(long *)(lVar13 + 0x40) + 0xfU & 0xfffffffffffffff0;
  local_c8 = auStack_e0 + -uVar14;
  lVar15 = (long)local_c8 - uVar14;
  lVar3 = 0;
  _swift_getAssociatedTypeWitness
            (0,param_6,param_4,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  local_c0 = *(long *)(lVar3 + -8);
  puVar17 = (undefined1 *)(lVar15 - (*(long *)(local_c0 + 0x40) + 0xfU & 0xfffffffffffffff0));
  local_d0 = *(long *)(param_5.unknown + 8);
  uVar9 = *(undefined8 *)(*(long *)(local_d0 + 0x18) + 0x10);
  lVar4 = 0;
  pcVar11 = param_3;
  puVar12 = 
  PTR___protocol_requirements_base_descriptor_for_Swift_ExpressibleByIntegerLiteral_100702488;
  lStack_b8 = lVar3;
  _swift_getAssociatedTypeWitness();
  local_d8 = (long)puVar17 - (*(long *)(*(long *)(lVar4 + -8) + 0x40) + 0xfU & 0xfffffffffffffff0);
  _Var5 = Swift::Collection::get_count();
  _Var6 = Swift::FixedWidthInteger::get_bitWidth();
  lVar3 = _Var6 + 7;
  if (-1 < _Var6) {
    lVar3 = _Var6;
  }
  if (lVar3 >> 3 < _Var5) {
    local_80 = 0;
    local_78 = (long *)0xe000000000000000;
    Swift::_StringGuts::grow(0x20,param_5);
    _swift_bridgeObjectRelease(local_78);
    local_80 = -0x2ffffffffffffff0;
    local_78 = (long *)0x80000001005aa3b0;
    Swift::Collection::get_count();
    SVar18 = Swift::CustomStringConvertible::get_description();
    SVar19.bridgeObject = puVar12;
    SVar19.str = pcVar11;
    Swift::String::append(SVar18,SVar19);
    _swift_bridgeObjectRelease(SVar18.bridgeObject);
    SVar18.bridgeObject = (void *)0xec00000020612073;
    SVar18.str = (char *)0x6120736574796220;
    SVar20.bridgeObject = puVar12;
    SVar20.str = pcVar11;
    Swift::String::append(SVar18,SVar20);
    SVar18 = Swift::__typeName(SUB81(param_3,0));
    SVar21.bridgeObject = puVar12;
    SVar21.str = pcVar11;
    Swift::String::append(SVar18,SVar21);
    _swift_bridgeObjectRelease(SVar18.bridgeObject);
    plVar7 = local_78;
    lVar3 = local_80;
    FUN_100457f58(local_80,local_78,0xd000000000000014,0x80000001005aa3d0,0x1ef);
    _swift_bridgeObjectRelease();
    FUN_100431cf4();
    _swift_allocError(&DAT_10073b0e8,plVar7,0,0);
    *plVar7 = lVar3;
    _swift_willThrow();
    (**(code **)(*(long *)(param_4 + -8) + 8))(param_2,param_4);
  }
  else {
    _swift_getAssociatedConformanceWitness
              (uVar9,param_3,lVar4,
               PTR___protocol_requirements_base_descriptor_for_Swift_ExpressibleByIntegerLiteral_100702488
               ,
               PTR___associated_conformance_descriptor_for_Swift_ExpressibleByIntegerLiteral_Swift_ExpressibleByIntegerLiteral_IntegerLiteralType__Swift__ExpressibleByBuiltinIntegerLiteral_100702480
              );
    Swift::_ExpressibleByBuiltinIntegerLiteral::init(local_d8,0x10062abb0,0x100,lVar4,uVar9);
    Swift::ExpressibleByIntegerLiteral::_init();
    _Var5 = Swift::Collection::get_count();
    lVar4 = _Var5 * 8 + -8;
    Swift::Collection::_get_startIndex();
    puVar2 = local_c8;
    lVar3 = local_d0;
    if (-1 < lVar4) {
      do {
        pcVar16 = (code *)&local_80;
        puVar10 = puVar17;
        __dispatch_thunk_of_Swift_Collection_subscript_read____A_Index___>_A_Element
                  (pcVar16,puVar17,param_4,param_6);
        uVar1 = *puVar10;
        plVar7 = &local_80;
        (*pcVar16)(plVar7,0);
        local_80 = CONCAT71(local_80._1_7_,uVar1);
        FUN_100431f94();
        plVar8 = &local_80;
        Swift::BinaryInteger::_init
                  (puVar2,plVar8,PTR___type_metadata_for_Swift_UInt8_1007026c8,plVar7,param_3,lVar3)
        ;
        local_80 = lVar4;
        FUN_100431fd4();
        Swift::BinaryInteger::_<<_infix
                  (lVar15,puVar2,&local_80,PTR___type_metadata_for_Swift_Int_100701880,plVar8,
                   param_3,lVar3);
        pcVar16 = *(code **)(lVar13 + 8);
        (*pcVar16)(puVar2,param_3);
        Swift::BinaryInteger::___infix(param_1,lVar15,param_3,lVar3);
        (*pcVar16)(lVar15,param_3);
        Swift::Collection::_formIndex();
        lVar4 = lVar4 + -8;
      } while (lVar4 != -8);
    }
    (**(code **)(*(long *)(param_4 + -8) + 8))(param_2,param_4);
    (**(code **)(local_c0 + 8))(puVar17,lStack_b8);
  }
  return;
}

