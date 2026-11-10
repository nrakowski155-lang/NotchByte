// rea decompile_all
// name: FUN_1000d5d7c
// address: 0x1000d5d7c
// body: available
// range: 0x1000d5d7c-0x1000d5e53 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_1000d5d7c(long *param_1,long *param_2,long param_3)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  long *plVar3;
  int iVar4;
  uint uVar5;
  long lVar6;
  LottiePlaybackMode LVar7;
  undefined7 extraout_var;
  undefined *puVar8;
  ulong uVar9;
  long lVar10;
  undefined8 uVar11;
  
  uVar5 = *(uint *)(*(long *)(param_3 + -8) + 0x50);
  if ((uVar5 >> 0x11 & 1) == 0) {
    LVar7 = Lottie::LottiePlaybackMode::typeMetadataAccessor();
    (**(code **)(*(long *)(CONCAT71(extraout_var,LVar7.value) + -8) + 0x10))
              (param_1,param_2,CONCAT71(extraout_var,LVar7.value));
    puVar8 = &DAT_100764df0;
    FUN_1000025c4();
    *(undefined8 *)((long)param_1 + (long)*(int *)(puVar8 + 0x1c)) =
         *(undefined8 *)((long)param_2 + (long)*(int *)(puVar8 + 0x1c));
    iVar4 = *(int *)(param_3 + 0x18);
    puVar1 = (undefined1 *)((long)param_1 + (long)*(int *)(param_3 + 0x14));
    puVar2 = (undefined1 *)((long)param_2 + (long)*(int *)(param_3 + 0x14));
    *puVar1 = *puVar2;
    uVar11 = *(undefined8 *)(puVar2 + 8);
    *(undefined8 *)(puVar1 + 8) = uVar11;
    plVar3 = (long *)((long)param_1 + (long)iVar4);
    param_2 = (long *)((long)param_2 + (long)iVar4);
    lVar10 = *param_2;
    lVar6 = param_2[1];
    *plVar3 = lVar10;
    *(char *)(plVar3 + 1) = (char)lVar6;
    _swift_retain();
    _swift_retain(uVar11);
  }
  else {
    lVar10 = *param_2;
    *param_1 = lVar10;
    uVar9 = (ulong)uVar5 & 0xff;
    param_1 = (long *)(lVar10 + (uVar9 + 0x10 & (uVar9 ^ 0xffffffffffffffff)));
  }
  _swift_retain(lVar10);
  return param_1;
}

