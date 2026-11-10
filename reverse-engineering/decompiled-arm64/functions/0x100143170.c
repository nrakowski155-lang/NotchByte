// rea decompile_all
// name: FUN_100143170
// address: 0x100143170
// body: available
// range: 0x100143170-0x10014344b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_100143170(undefined1 *param_1,undefined1 *param_2,undefined8 param_3,undefined8 param_4,
                  undefined1 *param_5,ulong param_6)

{
  long lVar1;
  undefined *puVar2;
  undefined1 **ppuVar3;
  ulong uVar4;
  undefined *puVar5;
  NSDictionary *pNVar6;
  undefined1 **unaff_x20;
  undefined1 **local_d0;
  undefined *local_c8;
  long local_a8;
  undefined1 *local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  ulong local_88;
  long local_80;
  undefined8 local_70;
  undefined8 uStack_68;
  
  puVar2 = &DAT_100712338;
  local_70 = param_3;
  uStack_68 = param_4;
  _swift_allocObject(&DAT_100712338,0x20,7);
  *(undefined8 *)(puVar2 + 0x10) = param_3;
  *(undefined8 *)(puVar2 + 0x18) = param_4;
  unaff_x20[5] = FUN_1001437b0;
  unaff_x20[6] = puVar2;
  unaff_x20[2] = param_1;
  unaff_x20[3] = param_2;
  unaff_x20[4] = param_5;
  _swift_bridgeObjectRetain_n(param_4,2);
  _swift_bridgeObjectRetain(param_2);
  _swift_retain();
  puVar2 = &DAT_100769010;
  FUN_1000025c4(&DAT_100769010);
  puVar5 = PTR___type_metadata_for_Swift_String_100701480;
  ppuVar3 = &local_a0;
  _swift_dynamicCast(ppuVar3,&stack0xffffffffffffff40,PTR___type_metadata_for_Swift_String_100701480
                     ,puVar2,6);
  lVar1 = local_80;
  uVar4 = local_88;
  if ((int)ppuVar3 == 0) {
    local_80 = 0;
    uStack_98 = 0;
    local_a0 = (undefined1 *)0x0;
    local_88 = 0;
    uStack_90 = 0;
    ppuVar3 = &local_a0;
    FUN_100009a38(ppuVar3,&DAT_100769018);
LAB_1001432b8:
    FUN_1000adc7c();
    puVar2 = PTR___type_metadata_for_Swift_String_100701480;
    FUN_10049ddbc(&stack0xffffffffffffff40,&local_70,PTR___type_metadata_for_Swift_String_100701480,
                  PTR___type_metadata_for_Swift_String_100701480,ppuVar3,ppuVar3);
    if (local_a8 == 0) {
      _swift_bridgeObjectRelease(param_2);
      FUN_100009a38(&stack0xffffffffffffff40,&DAT_100769320);
    }
    else {
      FUN_10003c3f8(&stack0xffffffffffffff40,&local_a0);
      puVar2 = &DAT_10075fe80;
      FUN_1000025c4();
      _swift_initStackObject();
      *(undefined8 *)(puVar2 + 0x18) = 2;
      *(undefined8 *)(puVar2 + 0x10) = 1;
      *(undefined1 **)(puVar2 + 0x20) = param_1;
      *(undefined1 **)(puVar2 + 0x28) = param_2;
      FUN_10000e624(&local_a0,puVar2 + 0x30);
      puVar5 = puVar2;
      FUN_100141c00(puVar2);
      _swift_setDeallocating(puVar2);
      FUN_100009a38(puVar2 + 0x20,&DAT_10075fe98);
      puVar2 = PTR___type_metadata_for_Swift_String_100701480;
      pNVar6 = (extension_Foundation)::Swift::Dictionary::_bridgeToObjectiveC();
      _swift_bridgeObjectRelease(puVar5);
      _objc_msgSend((ID)param_5,"registerDefaults:",pNVar6);
      FUN_100009f08(&local_a0);
    }
    if ((param_6 & 1) == 0) goto LAB_100143424;
    local_a0 = &stack0xffffffffffffff40;
    _swift_retain();
    local_d0 = ppuVar3;
    local_c8 = puVar2;
  }
  else {
    FUN_10003655c(&local_a0,local_88);
    (**(code **)(lVar1 + 0x10))(uVar4,lVar1);
    ppuVar3 = &local_a0;
    FUN_100009f08();
    if ((uVar4 & 1) == 0) goto LAB_1001432b8;
    _swift_bridgeObjectRelease(param_2);
    if ((param_6 & 1) == 0) goto LAB_100143424;
    local_a0 = &stack0xffffffffffffff40;
    _swift_retain();
    local_c8 = puVar5;
    FUN_1000adc7c();
    local_d0 = unaff_x20;
  }
  FUN_1004850c8(&local_a0,1,&local_c8,&local_d0);
  _swift_release();
LAB_100143424:
  _swift_release();
  return;
}

