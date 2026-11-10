// rea decompile_all
// name: FUN_1003468e4
// address: 0x1003468e4
// body: available
// range: 0x1003468e4-0x100346a87 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

undefined1  [16] FUN_1003468e4(undefined8 param_1,undefined8 param_2,char *param_3,void *param_4)

{
  int iVar1;
  _StringGuts _Var2;
  undefined8 *puVar3;
  long extraout_x8;
  undefined8 *puVar4;
  undefined8 uVar5;
  ulong uVar6;
  String SVar7;
  undefined1 auVar8 [16];
  String SVar9;
  String SVar10;
  ulong auStack_50 [4];
  
  _Var2.unknown = (undefined *)0x0;
  FUN_100345ca0();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(_Var2.unknown + -8) + 0x40));
  puVar4 = (undefined8 *)((long)auStack_50 - (extraout_x8 + 0xfU & 0xfffffffffffffff0));
  FUN_100345cb4();
  puVar3 = puVar4;
  _swift_getEnumCaseMultiPayload();
  iVar1 = (int)puVar3;
  if (iVar1 < 2) {
    if (iVar1 == 0) {
      FUN_100348a20(puVar4);
      auStack_50[2] = 0x36353250;
    }
    else {
      FUN_100348a20(puVar4);
      auStack_50[2] = 0x34383350;
    }
  }
  else {
    if (iVar1 != 2) {
      if (iVar1 == 3) {
        uVar5 = *puVar4;
        auStack_50[2] = 0;
        auStack_50[3] = 0xe000000000000000;
        Swift::_StringGuts::grow(0x10,_Var2);
        _swift_bridgeObjectRelease(auStack_50[3]);
        auStack_50[2] = 0x415352;
        auStack_50[3] = 0xe300000000000000;
        thunk_FUN_100287040();
        auStack_50[1] = uVar5;
        SVar7 = Swift::CustomStringConvertible::get_description();
        SVar9.bridgeObject = param_4;
        SVar9.str = param_3;
        Swift::String::append(SVar7,SVar9);
        _swift_bridgeObjectRelease(SVar7.bridgeObject);
        SVar7.bridgeObject = (void *)0xeb0000000079654b;
        SVar7.str = (char *)0x657461766972502e;
        SVar10.bridgeObject = param_4;
        SVar10.str = param_3;
        Swift::String::append(SVar7,SVar10);
        uVar6 = auStack_50[3];
      }
      else {
        uVar6 = 0x80000001005be9e0;
        FUN_100348a20(puVar4);
        auStack_50[2] = 0xd00000000000001d;
      }
      goto LAB_100346a74;
    }
    FUN_100348a20(puVar4);
    auStack_50[2] = 0x31323550;
  }
  auStack_50[2] = auStack_50[2] | 0x6972502e00000000;
  uVar6 = 0xef79654b65746176;
LAB_100346a74:
  auVar8._8_8_ = uVar6;
  auVar8._0_8_ = auStack_50[2];
  return auVar8;
}

