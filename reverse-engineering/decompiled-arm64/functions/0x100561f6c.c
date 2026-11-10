// rea decompile_all
// name: FUN_100561f6c
// address: 0x100561f6c
// body: available
// range: 0x100561f6c-0x1005620b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x000100562074 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined * FUN_100561f6c(undefined8 param_1)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined *puVar3;
  long unaff_x20;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined7 local_b7;
  undefined8 uStack_af;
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
  undefined1 local_57;
  char cStack_56;
  undefined5 uStack_55;
  undefined8 uStack_4f;
  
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
  uStack_68 = uStack_c8;
  local_70 = local_d0;
  uStack_60 = uStack_c0;
  uStack_4f = uStack_af;
  local_57 = (undefined1)local_b7;
  cStack_56 = (char)((uint7)local_b7 >> 8);
  uStack_55 = (undefined5)((uint7)local_b7 >> 0x10);
  FUN_10055d52c(&local_70);
  if (cStack_56 == '\x01') {
    puVar3 = &DAT_100780938;
    FUN_1001be828();
    _swift_allocObject();
    *(undefined8 *)(puVar3 + 0x18) = 4;
    *(undefined8 *)(puVar3 + 0x10) = 2;
    *(undefined8 *)(puVar3 + 0x28) = 0;
    *(undefined8 *)(puVar3 + 0x30) = 0;
    *(undefined8 *)(puVar3 + 0x20) = 0xc03e000000000000;
    puVar3[0x38] = 0xb0;
    *(undefined8 *)(puVar3 + 0x48) = 0;
    *(undefined8 *)(puVar3 + 0x50) = 0;
    *(undefined8 *)(puVar3 + 0x40) = 0x403e000000000000;
    puVar3[0x58] = 0xb0;
    uVar1 = 0;
    FUN_100579388(0);
    puVar2 = &DAT_10077fe18;
    FUN_100002a04(&DAT_10077fe18,FUN_100579388,&TargetProtocolConformanceDescriptor_1006801d8);
    _swift_retain(param_1);
    SwiftUI::ObservedObject::init(puVar2,uVar1,puVar2);
  }
  else {
    puVar3 = (undefined *)0x0;
  }
  return puVar3;
}

