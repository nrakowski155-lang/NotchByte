// rea decompile_all
// name: FUN_10056480c
// address: 0x10056480c
// body: available
// range: 0x10056480c-0x1005649a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x000100564928 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_10056480c(undefined8 param_1,long param_2,undefined8 param_3)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined8 *unaff_x20;
  undefined8 uVar6;
  undefined8 uVar7;
  
  if (*(long *)(param_2 + 0x10) != 0) {
    puVar5 = &DAT_100743bc0;
    _swift_allocObject(&DAT_100743bc0,0x70,7);
    uVar2 = unaff_x20[4];
    uVar7 = unaff_x20[7];
    uVar6 = unaff_x20[6];
    *(undefined8 *)(puVar5 + 0x38) = unaff_x20[5];
    *(undefined8 *)(puVar5 + 0x30) = uVar2;
    *(undefined8 *)(puVar5 + 0x48) = uVar7;
    *(undefined8 *)(puVar5 + 0x40) = uVar6;
    uVar2 = unaff_x20[8];
    *(undefined8 *)(puVar5 + 0x58) = unaff_x20[9];
    *(undefined8 *)(puVar5 + 0x50) = uVar2;
    puVar5[0x60] = *(undefined1 *)(unaff_x20 + 10);
    uVar2 = *unaff_x20;
    uVar7 = unaff_x20[3];
    uVar6 = unaff_x20[2];
    *(undefined8 *)(puVar5 + 0x18) = unaff_x20[1];
    *(undefined8 *)(puVar5 + 0x10) = uVar2;
    *(undefined8 *)(puVar5 + 0x28) = uVar7;
    *(undefined8 *)(puVar5 + 0x20) = uVar6;
    *(undefined8 *)(puVar5 + 0x68) = param_3;
    _swift_bridgeObjectRetain(param_2);
    FUN_10056108c();
    _swift_retain(param_3);
    puVar1 = &DAT_100780850;
    FUN_1001be828(&DAT_100780850);
    uVar2 = 0;
    FUN_10053f90c(0);
    puVar3 = &DAT_100781610;
    FUN_1001d7668(&DAT_100781610,&DAT_100780850,
                  PTR_Swift__Swift__Array<undefined>_>Swift__RandomAccessCollection_100701728);
    puVar4 = &DAT_100781618;
    FUN_100002a04(&DAT_100781618,FUN_10053f90c,&TargetProtocolConformanceDescriptor_10067d940);
    FUN_100565c38();
    (extension_SwiftUI)::SwiftUI::ForEach::_init
              (param_1,puVar4,FUN_100566144,puVar5,puVar1,
               PTR___type_metadata_for_Swift_String_100701480,uVar2,puVar3,puVar4);
    puVar5 = &DAT_100781628;
    FUN_1001be828();
    (**(code **)(*(long *)(puVar5 + -8) + 0x38))(param_1,0,1,puVar5);
    return;
  }
  puVar5 = &DAT_100781628;
  FUN_1001be828();
                    /* WARNING: Could not recover jumptable at 0x0001005649a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)(puVar5 + -8) + 0x38))(param_1,1,1,puVar5);
  return;
}

