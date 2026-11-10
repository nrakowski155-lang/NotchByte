// rea decompile_all
// name: FUN_1000e498c
// address: 0x1000e498c
// body: available
// range: 0x1000e498c-0x1000e4b1f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */

void FUN_1000e498c(undefined8 *param_1,undefined8 param_2,long param_3,GeometryProxy param_4,
                  undefined8 param_5,long param_6,undefined *param_7)

{
  undefined8 *puVar1;
  undefined1 *puVar2;
  _CocoaArrayWrapper _Var3;
  int iVar4;
  int iVar5;
  code *pcVar6;
  long lVar7;
  Date DVar8;
  long lVar9;
  undefined *puVar10;
  ulong local_98 [2];
  undefined1 local_88;
  undefined1 local_80;
  undefined7 uStack_7f;
  undefined8 uStack_78;
  undefined1 local_70;
  undefined8 local_68;
  
  SwiftUI::GeometryProxy::get_size(param_4);
  lVar7 = 0;
  FUN_1000e3b08();
  iVar4 = *(int *)(lVar7 + 0x14);
  lVar7 = 0;
  FUN_10002a81c();
  iVar5 = *(int *)(lVar7 + 0x18);
  DVar8 = Foundation::Date::typeMetadataAccessor();
  (**(code **)(*(long *)(DVar8.unknown + -8) + 0x10))
            ((long)param_1 + (long)iVar5,param_6 + iVar4,DVar8.unknown);
  if ((ulong)param_7 >> 0x3e == 0) {
    lVar9 = *(long *)(((ulong)param_7 & 0xffffffffffffff8) + 0x10);
  }
  else {
    _Var3.unknown = (undefined *)((ulong)param_7 & 0xffffffffffffff8);
    if ((long)param_7 < 0) {
      _Var3.unknown = param_7;
    }
    lVar9 = Swift::_CocoaArrayWrapper::get_endIndex(_Var3);
  }
  if (!SBORROW8(lVar9,1)) {
    *param_1 = param_4.unknown;
    param_1[1] = param_2;
    *(bool *)((long)param_1 + (long)*(int *)(lVar7 + 0x1c)) = lVar9 + -1 == param_3;
    puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(lVar7 + 0x20));
    local_98[0] = 0;
    local_98[1] = 0;
    local_88 = 0;
    puVar10 = &DAT_100765830;
    FUN_1000025c4(&DAT_100765830);
    SwiftUI::State::init(&local_80,local_98,puVar10);
    puVar1[1] = uStack_78;
    *puVar1 = CONCAT71(uStack_7f,local_80);
    *(undefined1 *)(puVar1 + 2) = local_70;
    puVar1[3] = local_68;
    puVar2 = (undefined1 *)((long)param_1 + (long)*(int *)(lVar7 + 0x24));
    local_98[0] = local_98[0] & 0xffffffffffffff00;
    SwiftUI::State::init(&local_80,local_98,PTR___type_metadata_for_Swift_Bool_100701758);
    *puVar2 = local_80;
    *(undefined8 *)(puVar2 + 8) = uStack_78;
    iVar4 = *(int *)(lVar7 + 0x28);
    puVar10 = &DAT_10061bbf8;
    _swift_getKeyPath();
    *(undefined **)((long)param_1 + (long)iVar4) = puVar10;
    puVar10 = &DAT_10075ecc0;
    FUN_1000025c4(&DAT_10075ecc0);
    _swift_storeEnumTagMultiPayload((long)param_1 + (long)iVar4,puVar10,0);
    return;
  }
                    /* WARNING: Does not return */
  pcVar6 = (code *)SoftwareBreakpoint(1,0x1000e4b20);
  (*pcVar6)();
}

