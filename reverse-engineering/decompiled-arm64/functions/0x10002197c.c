// rea decompile_all
// name: FUN_10002197c
// address: 0x10002197c
// body: available
// range: 0x10002197c-0x100021aab inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_10002197c(long *param_1,long *param_2,long param_3)

{
  long lVar1;
  long lVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  Material MVar6;
  undefined *puVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  code *pcVar11;
  
  uVar4 = *(uint *)(*(long *)(param_3 + -8) + 0x50);
  lVar5 = *param_2;
  *param_1 = lVar5;
  if ((uVar4 >> 0x11 & 1) == 0) {
    lVar1 = param_2[1];
    lVar2 = param_2[2];
    param_1[1] = lVar1;
    param_1[2] = lVar2;
    lVar2 = param_2[4];
    param_1[3] = param_2[3];
    param_1[4] = lVar2;
    lVar9 = (long)*(int *)(param_3 + 0x20);
    MVar6 = SwiftUI::Material::typeMetadataAccessor();
    lVar10 = *(long *)(MVar6.unknown + -8);
    pcVar11 = *(code **)(lVar10 + 0x30);
    _swift_retain(lVar5);
    _swift_retain(lVar1);
    _swift_retain(lVar2);
    lVar5 = (long)param_2 + lVar9;
    (*pcVar11)(lVar5,1,MVar6.unknown);
    if ((int)lVar5 == 0) {
      (**(code **)(lVar10 + 0x10))((long)param_1 + lVar9,(long)param_2 + lVar9,MVar6.unknown);
      (**(code **)(lVar10 + 0x38))((long)param_1 + lVar9,0,1,MVar6.unknown);
    }
    else {
      puVar7 = &DAT_10075f388;
      FUN_1000025c4();
      _memcpy((void *)((long)param_1 + lVar9),(void *)((long)param_2 + lVar9),
              *(size_t *)(*(long *)(puVar7 + -8) + 0x40));
    }
    iVar3 = *(int *)(param_3 + 0x28);
    *(undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x24)) =
         *(undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x24));
    *(undefined8 *)((long)param_1 + (long)iVar3) = *(undefined8 *)((long)param_2 + (long)iVar3);
  }
  else {
    uVar8 = (ulong)uVar4 & 0xff;
    param_1 = (long *)(lVar5 + (uVar8 + 0x10 & (uVar8 ^ 0xffffffffffffffff)));
  }
  _swift_retain();
  return param_1;
}

