// rea decompile_all
// name: FUN_100570188
// address: 0x100570188
// body: available
// range: 0x100570188-0x1005702cf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100570188(void)

{
  long lVar1;
  undefined8 *puVar2;
  UserInterfaceSizeClass UVar3;
  long lVar4;
  undefined *puVar5;
  long lVar6;
  undefined7 extraout_var;
  long unaff_x20;
  ulong uVar8;
  long lVar9;
  long lVar10;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  long lVar7;
  
  uStack_88 = *(undefined8 *)(unaff_x20 + 0x18);
  local_90 = *(undefined8 *)(unaff_x20 + 0x10);
  uStack_78 = *(undefined8 *)(unaff_x20 + 0x28);
  uStack_80 = *(undefined8 *)(unaff_x20 + 0x20);
  uStack_68 = *(undefined8 *)(unaff_x20 + 0x38);
  local_70 = *(undefined8 *)(unaff_x20 + 0x30);
  lVar4 = 0;
  FUN_10056b844(0,&local_90);
  uVar8 = (ulong)*(byte *)(*(long *)(lVar4 + -8) + 0x50);
  lVar1 = unaff_x20 + (uVar8 + 0x40 & (uVar8 ^ 0xffffffffffffffff));
  _swift_release(*(undefined8 *)(lVar1 + 8));
  _swift_release(*(undefined8 *)(lVar1 + 0x18));
  _swift_release(*(undefined8 *)(lVar1 + 0x28));
  _swift_release(*(undefined8 *)(lVar1 + 0x38));
  _swift_release(*(undefined8 *)(lVar1 + 0x48));
  lVar9 = (long)*(int *)(lVar4 + 0x54);
  puVar5 = &DAT_10077fbb8;
  FUN_1001be828(&DAT_10077fbb8);
  lVar6 = lVar1 + lVar9;
  _swift_getEnumCaseMultiPayload(lVar6,puVar5);
  if ((int)lVar6 == 1) {
    UVar3 = SwiftUI::UserInterfaceSizeClass::typeMetadataAccessor();
    lVar7 = CONCAT71(extraout_var,UVar3.value);
    lVar10 = *(long *)(lVar7 + -8);
    lVar6 = lVar1 + lVar9;
    (**(code **)(lVar10 + 0x30))(lVar6,1,lVar7);
    if ((int)lVar6 == 0) {
      (**(code **)(lVar10 + 8))(lVar1 + lVar9,lVar7);
    }
  }
  else {
    _swift_release(*(undefined8 *)(lVar1 + lVar9));
  }
  puVar2 = (undefined8 *)(lVar1 + *(int *)(lVar4 + 0x58));
  FUN_1005560c4(*puVar2,puVar2[1],puVar2[2],*(undefined1 *)(puVar2 + 3));
  puVar2 = (undefined8 *)(lVar1 + *(int *)(lVar4 + 0x5c));
  FUN_100556128(*puVar2,puVar2[1],puVar2[2],puVar2[3],*(undefined1 *)(puVar2 + 4));
  _swift_deallocObject();
  return;
}

