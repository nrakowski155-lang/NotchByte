// rea decompile_all
// name: FUN_100084290
// address: 0x100084290
// body: available
// range: 0x100084290-0x10008445b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100084290(long *param_1,MainActor *param_2,undefined8 param_3,undefined8 param_4,
                  MainActor *param_5,long param_6,long param_7,long param_8,long param_9,
                  long param_10,long param_11)

{
  MainActor MVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  code *pcVar5;
  undefined8 uVar6;
  MainActor *this;
  MainActor *pMVar7;
  MainActor *pMVar8;
  undefined *puVar9;
  undefined8 local_98;
  undefined8 uStack_90;
  long local_88;
  long local_80;
  long lStack_78;
  
  uVar6 = 0;
  FUN_100002820(0);
  local_98 = 0;
  uStack_90 = 0;
  SwiftUI::State::init(&local_88,&local_98,uVar6);
  lVar4 = lStack_78;
  lVar3 = local_80;
  lVar2 = local_88;
  this = Swift::MainActor::typeMetadataAccessor();
  _swift_retain(param_3);
  _swift_retain(param_4);
  _swift_bridgeObjectRetain(param_5);
  pMVar7 = param_2;
  _swift_bridgeObjectRetain();
  pMVar8 = Swift::MainActor::get_shared(this,pMVar7);
  pMVar7 = pMVar8;
  FUN_100084b64();
  puVar9 = &DAT_100709438;
  _swift_allocObject(&DAT_100709438,0x38,7);
  *(MainActor **)(puVar9 + 0x10) = pMVar8;
  *(MainActor **)(puVar9 + 0x18) = pMVar7;
  *(undefined8 *)(puVar9 + 0x20) = param_3;
  *(undefined8 *)(puVar9 + 0x28) = param_4;
  *(MainActor **)(puVar9 + 0x30) = param_5;
  _swift_retain(param_3);
  _swift_retain(param_4);
  pMVar8 = param_5;
  _swift_bridgeObjectRetain();
  pMVar8 = Swift::MainActor::get_shared(this,pMVar8);
  puVar9 = &DAT_100709460;
  _swift_allocObject(&DAT_100709460,0x38,7);
  *(MainActor **)(puVar9 + 0x10) = pMVar8;
  *(MainActor **)(puVar9 + 0x18) = pMVar7;
  *(undefined8 *)(puVar9 + 0x20) = param_3;
  *(undefined8 *)(puVar9 + 0x28) = param_4;
  *(MainActor **)(puVar9 + 0x30) = param_5;
  FUN_1000025c4(&DAT_100762940);
  SwiftUI::Binding::init();
  if (*(long *)(param_2 + 0x10) != 0) {
    MVar1 = param_2[0x20];
    _swift_bridgeObjectRelease(param_2);
    _swift_bridgeObjectRelease(param_5);
    _swift_release(param_4);
    _swift_release(param_3);
    *param_1 = (long)param_2;
    param_1[1] = local_88;
    param_1[3] = lStack_78;
    param_1[2] = local_80;
    *(MainActor *)(param_1 + 4) = MVar1;
    param_1[5] = 0;
    param_1[6] = lVar2;
    param_1[7] = lVar3;
    param_1[8] = lVar4;
    param_1[9] = param_6;
    param_1[10] = param_7;
    param_1[0xb] = param_8;
    param_1[0xc] = param_9;
    param_1[0xd] = param_10;
    param_1[0xe] = param_11;
    return;
  }
                    /* WARNING: Does not return */
  pcVar5 = (code *)SoftwareBreakpoint(1,0x10008445c);
  (*pcVar5)();
}

