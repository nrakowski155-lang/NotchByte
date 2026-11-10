// rea decompile_all
// name: FUN_10013ce70
// address: 0x10013ce70
// body: available
// range: 0x10013ce70-0x10013d26b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10013d110 to 0x10059d384 _objc_retain (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10013d268 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */

undefined * FUN_10013ce70(undefined *param_1,undefined8 param_2,ID param_3)

{
  URL UVar1;
  URL UVar2;
  ID IVar3;
  char *pcVar4;
  undefined *puVar5;
  URL UVar6;
  NSURL *pNVar7;
  undefined *puVar8;
  _StringGuts _Var9;
  char *pcVar10;
  void *pvVar11;
  long extraout_x8;
  long lVar12;
  long lVar13;
  String SVar14;
  String SVar15;
  String SVar16;
  String SVar17;
  String SVar18;
  String separator;
  String SVar19;
  String separator_00;
  undefined *local_90;
  undefined *local_88;
  undefined *local_80;
  undefined8 uStack_78;
  long local_68;
  
  local_68 = *(long *)PTR____stack_chk_guard_1006fe318;
  UVar1 = Foundation::URL::typeMetadataAccessor();
  lVar13 = *(long *)(UVar1.unknown + -8);
  UVar6 = UVar1;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar13 + 0x40));
  lVar12 = (long)&local_90 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  UVar2.unknown = Foundation::URL::_bridgeToObjectiveC(UVar6);
  local_80 = (undefined *)0x0;
  pvVar11 = (void *)0x1;
  IVar3 = _objc_msgSend(param_3,"createDirectoryAtURL:withIntermediateDirectories:attributes:error:"
                        ,UVar2.unknown,1,0,&local_80);
  UVar6.unknown = local_80;
  if ((int)IVar3 == 0) {
    Foundation::__convertNSErrorToError();
    local_90 = param_1;
    _swift_willThrow(0);
    pcVar4 = &DAT_10075ea10;
    FUN_1000025c4();
    _Var9.unknown = (undefined *)0x40;
    pcVar10 = (char *)0x7;
    _swift_allocObject();
    pcVar4[0x18] = '\x02';
    pcVar4[0x19] = '\0';
    pcVar4[0x1a] = '\0';
    pcVar4[0x1b] = '\0';
    pcVar4[0x1c] = '\0';
    pcVar4[0x1d] = '\0';
    pcVar4[0x1e] = '\0';
    pcVar4[0x1f] = '\0';
    pcVar4[0x10] = '\x01';
    pcVar4[0x11] = '\0';
    pcVar4[0x12] = '\0';
    pcVar4[0x13] = '\0';
    pcVar4[0x14] = '\0';
    pcVar4[0x15] = '\0';
    pcVar4[0x16] = '\0';
    pcVar4[0x17] = '\0';
    local_80 = (undefined *)0x0;
    uStack_78 = 0xe000000000000000;
    Swift::_StringGuts::grow(0x25,_Var9);
    SVar15.bridgeObject = (void *)0x80000001005a77b0;
    SVar15.str = (char *)0xd000000000000023;
    SVar18.bridgeObject = pvVar11;
    SVar18.str = pcVar10;
    Swift::String::append(SVar15,SVar18);
    puVar5 = &DAT_10075ee38;
    local_88 = UVar6.unknown;
    FUN_1000025c4(&DAT_10075ee38);
    Swift::__print_unlocked
              (&local_88,&local_80,puVar5,
               PTR___type_metadata_for_Swift_DefaultStringInterpolation_100702460,
               PTR___protocol_witness_table_for_Swift_DefaultStringInterpolation___Swift_TextOutputStream_in_Swift_100702468
              );
    *(undefined **)(pcVar4 + 0x38) = PTR___type_metadata_for_Swift_String_100701480;
    *(undefined **)(pcVar4 + 0x20) = local_80;
    *(undefined8 *)(pcVar4 + 0x28) = uStack_78;
    SVar14.bridgeObject = (void *)0x20;
    SVar14.str = pcVar4;
    separator.bridgeObject = (void *)0xa;
    separator.str = (char *)0xe100000000000000;
    UVar2.unknown = (NSURL *)0xe100000000000000;
    Swift::_print(SVar14,separator);
    _swift_bridgeObjectRelease(pcVar4);
    param_1 = local_90;
    _swift_errorRelease();
  }
  SVar15 = Foundation::URL::get_lastPathComponent(UVar6);
  UVar6.unknown = SVar15.bridgeObject;
  Foundation::URL::appendingPathComponent(SVar15,UVar2);
  _swift_bridgeObjectRelease();
  UVar6.unknown = Foundation::URL::_bridgeToObjectiveC(UVar6);
  pNVar7 = Foundation::URL::_bridgeToObjectiveC(UVar6);
  local_80 = (undefined *)0x0;
  IVar3 = _objc_msgSend(param_3,"moveItemAtURL:toURL:error:",UVar6.unknown,pNVar7,&local_80);
  puVar5 = local_80;
  if ((int)IVar3 == 0) {
    puVar8 = local_80;
    Foundation::__convertNSErrorToError();
    _swift_willThrow(0);
    pcVar4 = &DAT_10075ea10;
    FUN_1000025c4();
    _Var9.unknown = (undefined *)0x40;
    pcVar10 = (char *)0x7;
    _swift_allocObject();
    pcVar4[0x18] = '\x02';
    pcVar4[0x19] = '\0';
    pcVar4[0x1a] = '\0';
    pcVar4[0x1b] = '\0';
    pcVar4[0x1c] = '\0';
    pcVar4[0x1d] = '\0';
    pcVar4[0x1e] = '\0';
    pcVar4[0x1f] = '\0';
    pcVar4[0x10] = '\x01';
    pcVar4[0x11] = '\0';
    pcVar4[0x12] = '\0';
    pcVar4[0x13] = '\0';
    pcVar4[0x14] = '\0';
    pcVar4[0x15] = '\0';
    pcVar4[0x16] = '\0';
    pcVar4[0x17] = '\0';
    local_80 = (undefined *)0x0;
    uStack_78 = 0xe000000000000000;
    Swift::_StringGuts::grow(0x15,_Var9);
    SVar16.bridgeObject = (void *)0x80000001005a77e0;
    SVar16.str = (char *)0xd000000000000013;
    SVar19.bridgeObject = pNVar7;
    SVar19.str = pcVar10;
    Swift::String::append(SVar16,SVar19);
    puVar5 = &DAT_10075ee38;
    local_88 = puVar8;
    FUN_1000025c4(&DAT_10075ee38);
    Swift::__print_unlocked
              (&local_88,&local_80,puVar5,
               PTR___type_metadata_for_Swift_DefaultStringInterpolation_100702460,
               PTR___protocol_witness_table_for_Swift_DefaultStringInterpolation___Swift_TextOutputStream_in_Swift_100702468
              );
    *(undefined **)(pcVar4 + 0x38) = PTR___type_metadata_for_Swift_String_100701480;
    *(undefined **)(pcVar4 + 0x20) = local_80;
    *(undefined8 *)(pcVar4 + 0x28) = uStack_78;
    SVar17.bridgeObject = (void *)0x20;
    SVar17.str = pcVar4;
    separator_00.bridgeObject = (void *)0xa;
    separator_00.str = (char *)0xe100000000000000;
    Swift::_print(SVar17,separator_00);
    _swift_bridgeObjectRelease(pcVar4);
    _swift_errorRelease(puVar8);
    (**(code **)(lVar13 + 8))(lVar12,UVar1.unknown);
    (**(code **)(lVar13 + 0x38))(param_1,1,1,UVar1.unknown);
    if (*(long *)PTR____stack_chk_guard_1006fe318 == local_68) {
      return param_1;
    }
  }
  else {
    (**(code **)(lVar13 + 0x20))(param_1,lVar12,UVar1.unknown);
    (**(code **)(lVar13 + 0x38))(param_1,0,1,UVar1.unknown);
    if (*(long *)PTR____stack_chk_guard_1006fe318 == local_68) {
      return puVar5;
    }
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

