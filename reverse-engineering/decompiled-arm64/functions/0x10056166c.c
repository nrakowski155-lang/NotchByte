// rea decompile_all
// name: FUN_10056166c
// address: 0x10056166c
// body: available
// range: 0x10056166c-0x1005617bb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x000100561780 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined8 FUN_10056166c(undefined8 param_1)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  long unaff_x20;
  undefined8 uVar4;
  long lVar5;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined1 uStack_d0;
  undefined8 uStack_cf;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined1 uStack_a0;
  undefined7 uStack_9f;
  undefined1 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined2 uStack_78;
  undefined6 local_76;
  undefined2 uStack_70;
  undefined8 uStack_6e;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  
  uStack_88 = *(undefined8 *)(unaff_x20 + 0x18);
  local_90 = *(undefined8 *)(unaff_x20 + 0x10);
  uStack_80 = *(undefined8 *)(unaff_x20 + 0x20);
  uStack_78 = (undefined2)*(undefined8 *)(unaff_x20 + 0x28);
  uStack_6e = *(undefined8 *)(unaff_x20 + 0x32);
  local_76 = (undefined6)*(undefined8 *)(unaff_x20 + 0x2a);
  uStack_70 = (undefined2)((ulong)*(undefined8 *)(unaff_x20 + 0x2a) >> 0x30);
  FUN_100018308(&local_90,FUN_100556134);
  FUN_100554954(&local_c0);
  FUN_100018308(&local_90,FUN_100556180);
  uStack_58 = uStack_b8;
  local_60 = local_c0;
  uStack_50 = uStack_b0;
  lVar1 = CONCAT71(uStack_9f,uStack_a0);
  _swift_bridgeObjectRetain(lVar1);
  FUN_10055d52c(&local_60);
  lVar5 = *(long *)(lVar1 + 0x10);
  _swift_bridgeObjectRelease(lVar1);
  if (lVar5 == 0) {
    uVar4 = 0;
  }
  else {
    FUN_100018308(&local_90,FUN_100556134);
    _swift_retain(param_1);
    FUN_100554954(&local_f0);
    FUN_100018308(&local_90,FUN_100556180);
    uStack_9f = (undefined7)uStack_cf;
    uStack_98 = (undefined1)((ulong)uStack_cf >> 0x38);
    uStack_b8 = uStack_e8;
    local_c0 = local_f0;
    uStack_b0 = uStack_e0;
    uVar4 = CONCAT71(uStack_9f,uStack_d0);
    _swift_bridgeObjectRetain(uVar4);
    FUN_10055d52c(&local_c0);
    uVar2 = 0;
    FUN_100579388(0);
    puVar3 = &DAT_10077fe18;
    FUN_100002a04(&DAT_10077fe18,FUN_100579388,&TargetProtocolConformanceDescriptor_1006801d8);
    SwiftUI::ObservedObject::init(puVar3,uVar2,puVar3);
  }
  return uVar4;
}

