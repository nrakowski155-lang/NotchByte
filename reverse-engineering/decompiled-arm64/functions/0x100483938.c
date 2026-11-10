// rea decompile_all
// name: FUN_100483938
// address: 0x100483938
// body: available
// range: 0x100483938-0x100483c9b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Removing unreachable block (ram,0x000100483a04) */

undefined * FUN_100483938(undefined8 param_1)

{
  undefined *puVar1;
  long lVar2;
  code *pcVar3;
  byte bVar4;
  long *plVar5;
  Data ofClass;
  undefined *puVar6;
  NSString *pNVar7;
  Color CVar8;
  long local_70;
  undefined8 uStack_68;
  undefined1 auStack_60 [24];
  long local_48;
  
  FUN_10023643c(param_1,auStack_60,&DAT_100777c00);
  puVar1 = PTR___type_metadata_for_Any_1007028c8;
  if (local_48 == 0) {
    FUN_10024dacc(auStack_60,&DAT_100777c00);
  }
  else {
    plVar5 = &local_70;
    _swift_dynamicCast(plVar5,auStack_60,PTR___type_metadata_for_Any_1007028c8 + 8,
                       PTR___type_metadata_for_Foundation_Data_1006fd778,6);
    if (((ulong)plVar5 & 1) != 0) {
      FUN_10000f128(0,&DAT_1007785f8,&PTR__OBJC_CLASS___NSKeyedUnarchiver_100746bd0);
      ofClass.unknown = (undefined *)0x0;
      FUN_10000f128(0,&DAT_100777cb0,&PTR__OBJC_CLASS___NSColor_100746918);
      FUN_10008645c(local_70,uStack_68);
      FUN_10008645c(local_70,uStack_68);
      (extension_Foundation)::__C::NSKeyedUnarchiver::_unarchivedObject(ofClass);
      FUN_1000863a4(local_70,uStack_68);
      FUN_1000863a4(local_70,uStack_68);
      if ((NSColor *)ofClass.unknown == (NSColor *)0x0) {
        FUN_1000863a4(local_70,uStack_68);
        return (undefined *)0x0;
      }
      CVar8 = SwiftUI::Color::init(ofClass.unknown);
      FUN_1000863a4(local_70,uStack_68);
      return CVar8.unknown;
    }
  }
  FUN_10023643c(param_1,auStack_60,&DAT_100777c00);
  if (local_48 == 0) {
    FUN_10024dacc(auStack_60,&DAT_100777c00);
  }
  else {
    puVar6 = &DAT_100777c20;
    FUN_1001be828(&DAT_100777c20);
    plVar5 = &local_70;
    _swift_dynamicCast(plVar5,auStack_60,puVar1 + 8,puVar6,6);
    lVar2 = local_70;
    if (((ulong)plVar5 & 1) != 0) {
      if (*(long *)(local_70 + 0x10) == 0) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1,0x100483c98);
        (*pcVar3)();
      }
      FUN_10000e624(local_70 + 0x20,auStack_60);
      plVar5 = &local_70;
      _swift_dynamicCast(plVar5,auStack_60,puVar1 + 8,PTR___type_metadata_for_Swift_String_100701480
                         ,6);
      if (((ulong)plVar5 & 1) != 0) {
        pNVar7 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
        _swift_bridgeObjectRelease(uStack_68);
        _CGColorSpaceCreateWithName();
        if (pNVar7 != (NSString *)0x0) {
          if (*(ulong *)(lVar2 + 0x10) < 2) {
                    /* WARNING: Does not return */
            pcVar3 = (code *)SoftwareBreakpoint(1,0x100483c9c);
            (*pcVar3)();
          }
          FUN_10000e624(lVar2 + 0x40,auStack_60);
          _swift_bridgeObjectRelease(lVar2);
          puVar6 = &DAT_100777cc0;
          FUN_1001be828(&DAT_100777cc0);
          plVar5 = &local_70;
          _swift_dynamicCast(plVar5,auStack_60,puVar1 + 8,puVar6,6);
          if (((ulong)plVar5 & 1) == 0) {
            return (undefined *)0x0;
          }
          _CGColorCreate(pNVar7,local_70 + 0x20);
          _swift_bridgeObjectRelease(local_70);
          if (pNVar7 == (NSString *)0x0) {
            return (undefined *)0x0;
          }
          bVar4 = Swift::_stdlib_isOSVersionAtLeast(0xc,0,0);
          if ((bVar4 & 1) == 0) {
            CVar8 = SwiftUI::Color::init();
            return CVar8.unknown;
          }
          CVar8 = SwiftUI::Color::init();
          return CVar8.unknown;
        }
      }
      _swift_bridgeObjectRelease(lVar2);
    }
  }
  return (undefined *)0x0;
}

