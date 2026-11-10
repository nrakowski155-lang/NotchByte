// rea decompile_all
// name: FUN_100482d38
// address: 0x100482d38
// body: available
// range: 0x100482d38-0x10048302f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x000100482f10) */

undefined1  [16] FUN_100482d38(undefined8 param_1,undefined8 param_2,long param_3)

{
  Optional OVar1;
  Encoding EVar2;
  OutputFormatting OVar3;
  long lVar4;
  undefined7 extraout_var;
  long lVar5;
  JSONEncoder *this;
  OutputFormatting this_00;
  Data data;
  Data DVar6;
  long lVar7;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x8_02;
  long lVar8;
  long lVar9;
  long lVar10;
  undefined1 auVar11 [16];
  long local_90 [6];
  
  EVar2 = Encoding::_typeMetadataAccessor();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(EVar2.unknown + -8) + 0x40));
  lVar5 = (long)local_90 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  local_90[0] = lVar5;
  OVar3 = Foundation::JSONEncoder::OutputFormatting::typeMetadataAccessor();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(OVar3.unknown + -8) + 0x40));
  OVar3.unknown = (undefined *)(lVar5 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0));
  lVar4 = 0xff;
  _swift_getAssociatedTypeWitness
            (0xff,*(undefined8 *)(param_3 + 8),param_2,0x10068f0b0,
             &TargetProtocolRequirement_10068f0b8);
  OVar1 = Swift::Optional::typeMetadataAccessor();
  lVar7 = CONCAT71(extraout_var,OVar1.value);
  lVar8 = *(long *)(lVar7 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(long *)(lVar8 + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar9 = (long)OVar3.unknown - extraout_x8_01;
  lVar10 = *(long *)(lVar4 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(long *)(lVar10 + 0x40) + 0xfU & 0xfffffffffffffff0);
  (**(code **)(lVar8 + 0x10))(lVar9,param_1,lVar7);
  lVar5 = lVar9;
  (**(code **)(lVar10 + 0x30))(lVar9,1,lVar4);
  if ((int)lVar5 == 1) {
    (**(code **)(lVar8 + 8))(lVar9,lVar7);
    DVar6.unknown = (undefined *)0x0;
    lVar7 = 0;
  }
  else {
    (**(code **)(lVar10 + 0x20))(lVar9 - extraout_x8_02,lVar9,lVar4);
    this = Foundation::JSONEncoder::typeMetadataAccessor();
    _swift_allocObject(this,*(undefined4 *)(this + 0x30),*(undefined2 *)(this + 0x34));
    this_00.unknown = Foundation::JSONEncoder::init(this);
    Foundation::JSONEncoder::OutputFormatting::get_sortedKeys(this_00);
    Foundation::JSONEncoder::set_outputFormatting((JSONEncoder *)this_00.unknown,OVar3);
    _swift_getAssociatedConformanceWitness
              (param_3,param_2,lVar4,0x10068f204,&TargetProtocolRequirement_10068f21c);
    lVar5 = lVar4;
    data = Foundation::JSONEncoder::_encode();
    Encoding::_get_utf8((Encoding)data.unknown);
    DVar6 = data;
    lVar7 = lVar5;
    (extension_Foundation)::Swift::String::_init((Encoding)data.unknown);
    FUN_1000863a4(data.unknown,lVar5);
    _swift_release(this_00.unknown);
    (**(code **)(lVar10 + 8))(lVar9 - extraout_x8_02,lVar4);
  }
  auVar11._8_8_ = lVar7;
  auVar11._0_8_ = DVar6.unknown;
  return auVar11;
}

