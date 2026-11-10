// rea decompile_all
// name: FUN_10047dbf8
// address: 0x10047dbf8
// body: available
// range: 0x10047dbf8-0x10047debb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00010047dda4) */

undefined1  [16] FUN_10047dbf8(undefined8 param_1)

{
  Encoding EVar1;
  OutputFormatting OVar2;
  URL UVar3;
  long lVar4;
  JSONEncoder *this;
  Data data;
  Data DVar5;
  URL UVar6;
  undefined *puVar7;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x8_02;
  long lVar8;
  long lVar9;
  long lVar10;
  undefined1 auVar11 [16];
  undefined1 auStack_80 [48];
  
  EVar1 = Encoding::_typeMetadataAccessor();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(EVar1.unknown + -8) + 0x40));
  OVar2 = Foundation::JSONEncoder::OutputFormatting::typeMetadataAccessor();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(OVar2.unknown + -8) + 0x40));
  puVar7 = &DAT_1007785f0;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar7 + -8) + 0x40));
  lVar9 = (long)(auStack_80 +
                (-(extraout_x8_00 + 0xfU & 0xfffffffffffffff0) -
                (extraout_x8 + 0xfU & 0xfffffffffffffff0))) -
          (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  UVar3 = Foundation::URL::typeMetadataAccessor();
  lVar10 = *(long *)(UVar3.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar10 + 0x40));
  lVar8 = lVar9 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  FUN_10023643c(param_1,lVar9,&DAT_1007785f0);
  lVar4 = lVar9;
  (**(code **)(lVar10 + 0x30))(lVar9,1,UVar3.unknown);
  if ((int)lVar4 == 1) {
    FUN_10024dacc(lVar9,&DAT_1007785f0);
    DVar5.unknown = (undefined *)0x0;
    puVar7 = (undefined *)0x0;
  }
  else {
    (**(code **)(lVar10 + 0x20))(lVar8,lVar9,UVar3.unknown);
    this = Foundation::JSONEncoder::typeMetadataAccessor();
    _swift_allocObject(this,*(undefined4 *)(this + 0x30),*(undefined2 *)(this + 0x34));
    OVar2.unknown = Foundation::JSONEncoder::init(this);
    Foundation::JSONEncoder::OutputFormatting::get_sortedKeys(OVar2);
    Foundation::JSONEncoder::set_outputFormatting
              ((JSONEncoder *)OVar2.unknown,
               (OutputFormatting)
               (auStack_80 +
               (-(extraout_x8_00 + 0xfU & 0xfffffffffffffff0) -
               (extraout_x8 + 0xfU & 0xfffffffffffffff0))));
    FUN_1004843f8(&DAT_100777db0,PTR_Foundation__Foundation__URL_>Swift__Encodable_1006fd640);
    UVar6 = UVar3;
    data = Foundation::JSONEncoder::_encode();
    Encoding::_get_utf8((Encoding)data.unknown);
    DVar5 = data;
    puVar7 = UVar6.unknown;
    (extension_Foundation)::Swift::String::_init((Encoding)data.unknown);
    FUN_1000863a4(data.unknown,UVar6.unknown);
    _swift_release(OVar2.unknown);
    (**(code **)(lVar10 + 8))(lVar8,UVar3.unknown);
  }
  auVar11._8_8_ = puVar7;
  auVar11._0_8_ = DVar5.unknown;
  return auVar11;
}

