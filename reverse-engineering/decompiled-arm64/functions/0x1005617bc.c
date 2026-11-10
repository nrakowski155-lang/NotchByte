// rea decompile_all
// name: FUN_1005617bc
// address: 0x1005617bc
// body: available
// range: 0x1005617bc-0x10056192b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x0001005618ec */
/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined8 FUN_1005617bc(undefined8 param_1)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  long unaff_x20;
  undefined8 uVar4;
  long lVar5;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined1 uStack_110;
  undefined8 uStack_10f;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined7 uStack_df;
  undefined1 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined1 uStack_b8;
  undefined1 local_b7;
  undefined6 uStack_b6;
  undefined1 uStack_b0;
  undefined1 uStack_af;
  undefined7 uStack_ae;
  undefined1 uStack_a7;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined2 uStack_88;
  undefined6 local_86;
  undefined2 uStack_80;
  undefined8 uStack_7e;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined7 uStack_4f;
  undefined1 uStack_48;
  
  uStack_98 = *(undefined8 *)(unaff_x20 + 0x18);
  local_a0 = *(undefined8 *)(unaff_x20 + 0x10);
  uStack_90 = *(undefined8 *)(unaff_x20 + 0x20);
  uStack_88 = (undefined2)*(undefined8 *)(unaff_x20 + 0x28);
  uStack_7e = *(undefined8 *)(unaff_x20 + 0x32);
  local_86 = (undefined6)*(undefined8 *)(unaff_x20 + 0x2a);
  uStack_80 = (undefined2)((ulong)*(undefined8 *)(unaff_x20 + 0x2a) >> 0x30);
  FUN_100018308(&local_a0,FUN_100556134);
  FUN_100554954(&local_d0);
  FUN_100018308(&local_a0,FUN_100556180);
  uStack_4f = (undefined7)CONCAT71(uStack_ae,uStack_af);
  uStack_48 = (undefined1)((uint7)uStack_ae >> 0x30);
  uStack_68 = uStack_c8;
  local_70 = local_d0;
  uStack_60 = uStack_c0;
  lVar1 = CONCAT71(uStack_4f,uStack_b0);
  _swift_bridgeObjectRetain(lVar1);
  FUN_10055d52c(&local_70);
  lVar5 = *(long *)(lVar1 + 0x10);
  _swift_bridgeObjectRelease(lVar1);
  if (lVar5 == 0) {
    uVar4 = 0;
  }
  else {
    uStack_c8 = *(undefined8 *)(unaff_x20 + 0x18);
    local_d0 = *(undefined8 *)(unaff_x20 + 0x10);
    uStack_c0 = *(undefined8 *)(unaff_x20 + 0x20);
    uStack_b8 = (undefined1)*(undefined8 *)(unaff_x20 + 0x28);
    local_b7 = (undefined1)((ulong)*(undefined8 *)(unaff_x20 + 0x28) >> 8);
    uVar4 = *(undefined8 *)(unaff_x20 + 0x2a);
    uStack_ae = (undefined7)*(undefined8 *)(unaff_x20 + 0x32);
    uStack_a7 = (undefined1)((ulong)*(undefined8 *)(unaff_x20 + 0x32) >> 0x38);
    uStack_b6 = (undefined6)uVar4;
    uStack_b0 = (undefined1)((ulong)uVar4 >> 0x30);
    uStack_af = (undefined1)((ulong)uVar4 >> 0x38);
    _swift_retain(param_1);
    FUN_100018308(&local_d0,FUN_100556134);
    FUN_100554954(&local_130);
    FUN_100018308(&local_d0,FUN_100556180);
    uStack_df = (undefined7)uStack_10f;
    uStack_d8 = (undefined1)((ulong)uStack_10f >> 0x38);
    uStack_f8 = uStack_128;
    local_100 = local_130;
    uStack_f0 = uStack_120;
    uVar4 = CONCAT71(uStack_df,uStack_110);
    _swift_bridgeObjectRetain(uVar4);
    FUN_10055d52c(&local_100);
    uVar2 = 0;
    FUN_100579388(0);
    puVar3 = &DAT_10077fe18;
    FUN_100002a04(&DAT_10077fe18,FUN_100579388,&TargetProtocolConformanceDescriptor_1006801d8);
    SwiftUI::ObservedObject::init(puVar3,uVar2,puVar3);
  }
  return uVar4;
}

