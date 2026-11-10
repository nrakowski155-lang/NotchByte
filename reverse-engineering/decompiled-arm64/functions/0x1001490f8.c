// rea decompile_all
// name: FUN_1001490f8
// address: 0x1001490f8
// body: available
// range: 0x1001490f8-0x1001491eb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1001491e8 to 0x10059b7f4 /usr/lib/swift/libswift_Concurrency.dylib::(extension_Swift)::Swift::Task::$sleep (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001490f8(Animation param_1)

{
  byte bVar1;
  Animation AVar2;
  undefined *puVar3;
  long *plVar4;
  void *pvVar5;
  long unaff_x22;
  float fVar6;
  
  fVar6 = *(float *)(unaff_x22 + 0x128);
  pvVar5 = *(void **)(unaff_x22 + 0x88);
  bVar1 = *(byte *)(unaff_x22 + 0x131);
  AVar2 = SwiftUI::Animation::spring(0.3,0.7,0.0,param_1);
  puVar3 = &DAT_100712aa0;
  _swift_allocObject(&DAT_100712aa0,400,7);
  puVar3[0x10] = bVar1 & 1;
  *(double *)(puVar3 + 0x18) = (double)fVar6;
  _memcpy(puVar3 + 0x20,pvVar5,0x170);
  FUN_100116598(pvVar5);
  FUN_100148888(AVar2.unknown,FUN_10014a70c,puVar3);
  _swift_release(puVar3);
  _swift_release(AVar2.unknown);
  plVar4 = (long *)(ulong)*(uint *)(PTR__sleep_100703018 + 4);
  _swift_task_alloc();
  *(long **)(unaff_x22 + 0xe0) = plVar4;
  *plVar4 = unaff_x22;
  plVar4[1] = (long)FUN_1001491ec;
  (extension_Swift)::Swift::Task::_sleep(50000000);
  return;
}

