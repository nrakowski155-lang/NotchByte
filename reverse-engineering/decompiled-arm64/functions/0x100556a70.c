// rea decompile_all
// name: FUN_100556a70
// address: 0x100556a70
// body: available
// range: 0x100556a70-0x100556bbb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x000100556b9c */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_100556a70(undefined8 param_1,undefined8 *param_2)

{
  undefined1 uVar1;
  undefined2 uVar2;
  uint3 uVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  
  uVar9 = param_2[9];
  uVar10 = param_2[10];
  uVar2 = (undefined2)*(uint3 *)(param_2 + 0xb);
  uVar1 = *(undefined1 *)((long)param_2 + 0x5a);
  uVar3 = *(uint3 *)(param_2 + 0xb);
  FUN_100553cbc(uVar9,uVar10,uVar2,uVar1);
  FUN_1005541bc(uVar9,uVar10,(ulong)uVar3);
  FUN_100553d10(uVar9,uVar10,uVar2,uVar1);
  puVar4 = &DAT_1007431f0;
  _swift_allocObject(&DAT_1007431f0,0x6b,7);
  uVar9 = param_2[4];
  uVar11 = param_2[7];
  uVar10 = param_2[6];
  *(undefined8 *)(puVar4 + 0x38) = param_2[5];
  *(undefined8 *)(puVar4 + 0x30) = uVar9;
  *(undefined8 *)(puVar4 + 0x48) = uVar11;
  *(undefined8 *)(puVar4 + 0x40) = uVar10;
  uVar9 = param_2[8];
  *(undefined8 *)(puVar4 + 0x58) = param_2[9];
  *(undefined8 *)(puVar4 + 0x50) = uVar9;
  uVar9 = *(undefined8 *)((long)param_2 + 0x4b);
  *(undefined8 *)(puVar4 + 99) = *(undefined8 *)((long)param_2 + 0x53);
  *(undefined8 *)(puVar4 + 0x5b) = uVar9;
  uVar9 = *param_2;
  uVar11 = param_2[3];
  uVar10 = param_2[2];
  *(undefined8 *)(puVar4 + 0x18) = param_2[1];
  *(undefined8 *)(puVar4 + 0x10) = uVar9;
  *(undefined8 *)(puVar4 + 0x28) = uVar11;
  *(undefined8 *)(puVar4 + 0x20) = uVar10;
  FUN_10055761c(param_2);
  puVar5 = &DAT_100780f38;
  FUN_1001be828(&DAT_100780f38);
  puVar6 = &DAT_100780ee8;
  FUN_1001be828(&DAT_100780ee8);
  puVar7 = &DAT_100780f40;
  FUN_1001d7668(&DAT_100780f40,&DAT_100780f38,
                PTR_Swift__Swift__Array<undefined>_>Swift__RandomAccessCollection_100701728);
  puVar8 = puVar7;
  FUN_100556fb0();
  FUN_1005576b4();
  (extension_SwiftUI)::SwiftUI::ForEach::_init
            (param_1,puVar8,FUN_100557614,puVar4,puVar5,
             PTR___type_metadata_for_Swift_String_100701480,puVar6,puVar7,puVar8);
  return;
}

