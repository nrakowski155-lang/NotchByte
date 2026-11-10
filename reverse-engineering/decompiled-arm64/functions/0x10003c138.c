// rea decompile_all
// name: FUN_10003c138
// address: 0x10003c138
// body: available
// range: 0x10003c138-0x10003c3f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_10003c138(long param_1)

{
  ulong uVar1;
  bool bVar2;
  URL UVar3;
  URL UVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  ID self;
  NSArray *pNVar8;
  char *pcVar9;
  long extraout_x8;
  undefined *puVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  code *pcVar15;
  String SVar16;
  String separator;
  undefined auStack_b0 [8];
  long local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined *local_88;
  undefined1 auStack_80 [32];
  
  UVar3 = Foundation::URL::typeMetadataAccessor();
  lVar12 = *(long *)(UVar3.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar12 + 0x40));
  puVar10 = auStack_b0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  lVar13 = *(long *)(param_1 + 0x10);
  if (lVar13 == 0) {
    lVar13 = *(long *)(PTR___swiftEmptyArrayStorage_1007028e8 + 0x10);
    puVar7 = PTR___swiftEmptyArrayStorage_1007028e8;
  }
  else {
    lVar11 = param_1 + ((ulong)*(byte *)(lVar12 + 0x50) + 0x20 &
                       ((ulong)*(byte *)(lVar12 + 0x50) ^ 0xffffffffffffffff));
    lVar14 = *(long *)(lVar12 + 0x48);
    pcVar15 = *(code **)(lVar12 + 0x10);
    local_a8 = param_1;
    _swift_bridgeObjectRetain(param_1);
    puVar7 = PTR___swiftEmptyArrayStorage_1007028e8;
    do {
      UVar4.unknown = puVar10;
      (*pcVar15)(puVar10,lVar11,UVar3.unknown);
      bVar2 = Foundation::URL::get_isFileURL(UVar4);
      if (bVar2) {
        local_88 = UVar3.unknown;
        FUN_10003c408(&local_a0);
        (*pcVar15)();
      }
      else {
        uStack_98 = 0;
        local_a0 = 0;
        local_88 = (undefined *)0x0;
        uStack_90 = 0;
      }
      (**(code **)(lVar12 + 8))(puVar10,UVar3.unknown);
      if (local_88 == (undefined *)0x0) {
        FUN_10000e5e4(&local_a0);
      }
      else {
        FUN_10003c3f8(&local_a0,auStack_80);
        FUN_10003c3f8(auStack_80,&local_a0);
        puVar5 = puVar7;
        _swift_isUniquelyReferenced_nonNull_native();
        puVar6 = puVar7;
        if (((ulong)puVar5 & 1) == 0) {
          puVar6 = (undefined *)0x0;
          FUN_10016ef90(0,*(long *)(puVar7 + 0x10) + 1,1,puVar7);
        }
        uVar1 = *(ulong *)(puVar6 + 0x10);
        puVar7 = puVar6;
        if (*(ulong *)(puVar6 + 0x18) >> 1 <= uVar1) {
          puVar7 = (undefined *)(ulong)(1 < *(ulong *)(puVar6 + 0x18));
          FUN_10016ef90(puVar7,uVar1 + 1,1,puVar6);
        }
        *(ulong *)(puVar7 + 0x10) = uVar1 + 1;
        FUN_10003c3f8(&local_a0,puVar7 + uVar1 * 0x20 + 0x20);
      }
      lVar11 = lVar11 + lVar14;
      lVar13 = lVar13 + -1;
    } while (lVar13 != 0);
    _swift_bridgeObjectRelease(local_a8);
    lVar13 = *(long *)(puVar7 + 0x10);
  }
  if (lVar13 == 0) {
    _swift_bridgeObjectRelease(puVar7);
    pcVar9 = &DAT_10075ea10;
    FUN_1000025c4();
    _swift_allocObject();
    pcVar9[0x18] = '\x02';
    pcVar9[0x19] = '\0';
    pcVar9[0x1a] = '\0';
    pcVar9[0x1b] = '\0';
    pcVar9[0x1c] = '\0';
    pcVar9[0x1d] = '\0';
    pcVar9[0x1e] = '\0';
    pcVar9[0x1f] = '\0';
    pcVar9[0x10] = '\x01';
    pcVar9[0x11] = '\0';
    pcVar9[0x12] = '\0';
    pcVar9[0x13] = '\0';
    pcVar9[0x14] = '\0';
    pcVar9[0x15] = '\0';
    pcVar9[0x16] = '\0';
    pcVar9[0x17] = '\0';
    *(undefined **)(pcVar9 + 0x38) = PTR___type_metadata_for_Swift_String_100701480;
    pcVar9[0x20] = '!';
    pcVar9[0x21] = '\0';
    pcVar9[0x22] = '\0';
    pcVar9[0x23] = '\0';
    pcVar9[0x24] = '\0';
    pcVar9[0x25] = '\0';
    pcVar9[0x26] = '\0';
    pcVar9[0x27] = -0x30;
    pcVar9[0x28] = '\0';
    pcVar9[0x29] = '-';
    pcVar9[0x2a] = 'Z';
    pcVar9[0x2b] = '\0';
    pcVar9[0x2c] = '\x01';
    pcVar9[0x2d] = '\0';
    pcVar9[0x2e] = '\0';
    pcVar9[0x2f] = -0x80;
    SVar16.bridgeObject = (void *)0x20;
    SVar16.str = pcVar9;
    separator.bridgeObject = (void *)0xa;
    separator.str = (char *)0xe100000000000000;
    Swift::_print(SVar16,separator);
    _swift_bridgeObjectRelease(pcVar9);
  }
  else {
    self = NSSharingService::sharingServiceNamed_
                     ((ID)&_OBJC_CLASS___NSSharingService,"sharingServiceNamed:",
                      *(undefined8 *)PTR__NSSharingServiceNameSendViaAirDrop_1006fe028);
    if (self == 0) {
                    /* WARNING: Does not return */
      pcVar15 = (code *)SoftwareBreakpoint(1,0x10003c3f8);
      (*pcVar15)();
    }
    pNVar8 = (extension_Foundation)::Swift::Array<undefined>::_bridgeToObjectiveC();
    _swift_bridgeObjectRelease(puVar7);
    NSSharingService::performWithItems_(self,"performWithItems:",pNVar8);
  }
  return;
}

