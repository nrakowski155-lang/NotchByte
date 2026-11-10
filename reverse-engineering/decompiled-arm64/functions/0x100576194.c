// rea decompile_all
// name: FUN_100576194
// address: 0x100576194
// body: available
// range: 0x100576194-0x100576353 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100576194(ulong param_1,byte param_2)

{
  byte bVar1;
  undefined *puVar2;
  undefined *puVar3;
  code *pcVar4;
  ulong uVar5;
  undefined *puVar6;
  ulong uVar7;
  ulong *unaff_x20;
  ulong local_70 [3];
  undefined1 local_58;
  
  puVar2 = &DAT_10067fde8;
  _swift_getKeyPath();
  puVar3 = &DAT_10067fe10;
  _swift_getKeyPath(&DAT_10067fe10);
  puVar6 = puVar2;
  Combine::Published::_get_subscript(local_70);
  _swift_release(puVar2);
  _swift_release(puVar3);
  if (*(long *)(local_70[0] + 0x10) != 0) {
    _swift_bridgeObjectRetain(local_70[0]);
    uVar5 = param_1;
    FUN_10053d2e8();
    if (((ulong)puVar6 & 1) != 0) {
      bVar1 = *(byte *)(*(long *)(local_70[0] + 0x38) + uVar5);
      _swift_bridgeObjectRelease_n(local_70[0],2);
      if (bVar1 == (param_2 & 1)) {
        return;
      }
      goto LAB_100576254;
    }
    _swift_bridgeObjectRelease(local_70[0]);
  }
  _swift_bridgeObjectRelease(local_70[0]);
LAB_100576254:
  local_70[0] = 0x100;
  if ((param_2 & 1) == 0) {
    local_70[0] = 0;
  }
  local_70[0] = local_70[0] | param_1 & 0xff;
  local_70[1] = 0;
  local_70[2] = 0;
  local_58 = 0x90;
  Combine::PassthroughSubject::send
            (*(PassthroughSubject **)
              ((long)unaff_x20 + _TtC11RichTextKit15RichTextContext::actionPublisher),local_70);
  puVar2 = &DAT_10067fde8;
  _swift_getKeyPath(&DAT_10067fde8);
  puVar3 = &DAT_10067fe10;
  _swift_getKeyPath(&DAT_10067fe10);
  pcVar4 = (code *)local_70;
  Combine::Published::_modify_subscript();
  uVar5 = *unaff_x20;
  _swift_isUniquelyReferenced_nonNull_native();
  uVar7 = *unaff_x20;
  *unaff_x20 = 0x8000000000000000;
  FUN_100547150();
  if ((uVar5 & 1) == 0) {
    FUN_100546f38();
  }
  else {
    *(byte *)(*(long *)(uVar7 + 0x38) + param_1) = param_2 & 1;
  }
  *unaff_x20 = uVar7;
  (*pcVar4)(local_70,0);
  _swift_release(puVar2);
  _swift_release(puVar3);
  return;
}

