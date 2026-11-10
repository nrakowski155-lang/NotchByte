// rea decompile_all
// name: FUN_10010451c
// address: 0x10010451c
// body: available
// range: 0x10010451c-0x10010465f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10010451c(undefined1 *param_1,undefined8 param_2,double param_3,long param_4,
                  undefined8 param_5,undefined8 param_6,uint param_7,long param_8)

{
  undefined1 uVar1;
  uint uVar2;
  Set SVar3;
  Set SVar4;
  uint uVar5;
  double dVar6;
  double dVar7;
  ulong local_78;
  undefined1 local_70;
  undefined7 uStack_6f;
  undefined8 uStack_68;
  
  uVar5 = (uint)(param_4 != 0);
  if (*(long *)(param_8 + 0x10) + -1 == param_4) {
    uVar5 = 2;
  }
  uVar2 = 3;
  if (*(long *)(param_8 + 0x10) != 1) {
    uVar2 = uVar5;
  }
  local_78 = 0;
  _swift_bridgeObjectRetain(param_6);
  SwiftUI::State::init(&local_70,&local_78,PTR___type_metadata_for_Swift_Int_100701880);
  SVar3.unknown = &DAT_10061d348;
  _swift_getKeyPath();
  dVar7 = 0.0;
  if (uVar2 == 3) {
    dVar6 = 0.0;
  }
  else {
    param_3 = param_3 * 0.5;
    if (uVar2 == 0) {
      dVar6 = 0.0;
    }
    else {
      dVar6 = param_3;
      if (uVar2 == 2) goto LAB_1001045e8;
    }
    dVar7 = param_3;
  }
LAB_1001045e8:
  uVar5 = param_7;
  if (uVar2 != 3) {
    uVar5 = uVar2;
  }
  uVar1 = (undefined1)uVar5;
  if ((param_7 & 0xff00) != 0x200 || (param_7 & 0xff) == 1) {
    uVar1 = 4;
  }
  local_78 = local_78 & 0xffffffffffffff00;
  SVar4 = SwiftUI::Edge::Set::get_all(SVar3);
  *param_1 = uVar1;
  *(undefined8 *)(param_1 + 8) = param_5;
  *(undefined8 *)(param_1 + 0x10) = param_6;
  *(ulong *)(param_1 + 0x18) = CONCAT71(uStack_6f,local_70);
  *(undefined8 *)(param_1 + 0x20) = uStack_68;
  *(undefined **)(param_1 + 0x28) = SVar3.unknown;
  param_1[0x66] = 0;
  param_1[0x68] = (char)SVar4.unknown;
  *(undefined8 *)(param_1 + 0x70) = 0;
  *(double *)(param_1 + 0x78) = dVar6;
  *(undefined8 *)(param_1 + 0x80) = 0;
  *(double *)(param_1 + 0x88) = dVar7;
  param_1[0x90] = 0;
  return;
}

