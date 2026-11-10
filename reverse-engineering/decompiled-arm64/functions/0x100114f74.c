// rea decompile_all
// name: FUN_100114f74
// address: 0x100114f74
// body: available
// range: 0x100114f74-0x1001150db inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100114f74(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,MainActor *param_6,undefined8 param_7,undefined8 param_8,
                  undefined8 param_9,byte param_10,undefined1 param_11)

{
  MainActor *this;
  MainActor *pMVar1;
  MainActor *pMVar2;
  undefined *puVar3;
  undefined1 local_98;
  undefined7 uStack_97;
  undefined8 uStack_90;
  undefined8 local_88;
  
  this = Swift::MainActor::typeMetadataAccessor();
  _swift_retain(param_5);
  pMVar1 = param_6;
  _swift_retain();
  pMVar2 = Swift::MainActor::get_shared(this,pMVar1);
  pMVar1 = pMVar2;
  FUN_100084b64();
  puVar3 = &DAT_100710120;
  _swift_allocObject(&DAT_100710120,0x38,7);
  *(MainActor **)(puVar3 + 0x10) = pMVar2;
  *(MainActor **)(puVar3 + 0x18) = pMVar1;
  *(undefined8 *)(puVar3 + 0x20) = param_5;
  *(MainActor **)(puVar3 + 0x28) = param_6;
  *(undefined8 *)(puVar3 + 0x30) = param_7;
  _swift_retain(param_5);
  pMVar2 = param_6;
  _swift_retain();
  pMVar2 = Swift::MainActor::get_shared(this,pMVar2);
  puVar3 = &DAT_100710148;
  _swift_allocObject(&DAT_100710148,0x38,7);
  *(MainActor **)(puVar3 + 0x10) = pMVar2;
  *(MainActor **)(puVar3 + 0x18) = pMVar1;
  *(undefined8 *)(puVar3 + 0x20) = param_5;
  *(MainActor **)(puVar3 + 0x28) = param_6;
  *(undefined8 *)(puVar3 + 0x30) = param_7;
  SwiftUI::Binding::init();
  *param_1 = CONCAT71(uStack_97,local_98);
  param_1[1] = uStack_90;
  param_1[2] = local_88;
  param_1[3] = param_2;
  param_1[4] = param_3;
  param_1[5] = param_8;
  param_1[6] = param_9;
  *(byte *)(param_1 + 7) = param_10 & 1;
  param_1[8] = param_4;
  param_1[9] = 0x4069000000000000;
  *(undefined1 *)(param_1 + 10) = param_11;
  return;
}

