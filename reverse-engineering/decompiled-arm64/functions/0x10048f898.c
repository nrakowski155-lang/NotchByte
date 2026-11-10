// rea decompile_all
// name: FUN_10048f898
// address: 0x10048f898
// body: available
// range: 0x10048f898-0x10048fa2f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x00010048f9f4 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined * FUN_10048f898(long *param_1,undefined8 param_2)

{
  long lVar1;
  undefined8 uVar2;
  Map MVar3;
  undefined *puVar4;
  AnyPublisher<undefined,undefined> AVar5;
  long extraout_x8;
  long extraout_x12;
  long lVar6;
  long lVar7;
  undefined1 auStack_90 [8];
  long local_88;
  long local_80;
  long lStack_78;
  long local_70;
  undefined8 uStack_68;
  
  uVar2 = 0xff;
  FUN_1004972d8(0xff,*(undefined8 *)(*param_1 + 0x70),*(undefined8 *)(*param_1 + 0x78));
  FUN_10048fa30();
  MVar3 = Combine::Publishers::Map::typeMetadataAccessor();
  lVar7 = *(long *)(MVar3.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar7 + 0x40));
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar6 = (long)(auStack_90 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0)) - extraout_x12;
  lVar1 = param_1[3];
  local_88 = param_1[4];
  lStack_78 = param_1[2];
  local_80 = local_88;
  local_70 = lVar1;
  uStack_68 = param_2;
  _swift_bridgeObjectRetain(lVar1);
  _swift_bridgeObjectRetain(param_2);
  _swift_retain(param_1);
  (extension_Combine)::Combine::Publisher::_map();
  _swift_bridgeObjectRelease(param_2);
  _swift_bridgeObjectRelease(lVar1);
  _swift_release(param_1);
  (**(code **)(lVar7 + 0x10))
            (auStack_90 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),lVar6,MVar3.unknown);
  puVar4 = PTR_Combine__Combine__Publishers__Map<undefined,undefined>_>Combine__Publisher_1006fe7c8;
  _swift_getWitnessTable
            (PTR_Combine__Combine__Publishers__Map<undefined,undefined>_>Combine__Publisher_1006fe7c8
             ,MVar3.unknown);
  AVar5 = Combine::AnyPublisher::_init
                    (puVar4,uVar2,PTR___type_metadata_for_Swift_Never_100702648,MVar3.unknown,puVar4
                    );
  (**(code **)(lVar7 + 8))(lVar6,MVar3.unknown);
  return AVar5.unknown;
}

