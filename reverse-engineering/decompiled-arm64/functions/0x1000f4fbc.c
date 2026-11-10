// rea decompile_all
// name: FUN_1000f4fbc
// address: 0x1000f4fbc
// body: available
// range: 0x1000f4fbc-0x1000f51ff inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000f4fbc(void)

{
  code *pcVar1;
  State SVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined8 *unaff_x20;
  long local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  long local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_68;
  
  uVar3 = 0x20000000000001;
  thunk_FUN_10013a9f4();
  uVar4 = 0x20000000000001;
  thunk_FUN_10013a9f4();
  uVar5 = 0x20000000000001;
  thunk_FUN_10013a9f4();
  uStack_78 = unaff_x20[1];
  local_80 = *unaff_x20;
  puVar6 = &DAT_10075e518;
  FUN_1000025c4();
  SVar2.unfulfilled = SUB81(puVar6,0);
  SwiftUI::State::get_wrappedValue(SVar2);
  if (((0.175 < (double)uVar3 / 9007199254740992.0 ^ local_a0._0_1_) & 1U) == 0) {
    uStack_78 = unaff_x20[3];
    local_80 = unaff_x20[2];
    SwiftUI::State::get_wrappedValue(SVar2);
    if (((0.1 < (double)uVar4 / 9007199254740992.0 ^ local_a0._0_1_) & 1U) == 0) {
      uStack_78 = unaff_x20[5];
      local_80 = unaff_x20[4];
      SwiftUI::State::get_wrappedValue(SVar2);
      if (((0.05 < (double)uVar5 / 9007199254740992.0 ^ local_a0._0_1_) & 1U) == 0) {
        uStack_78 = unaff_x20[7];
        local_80 = unaff_x20[6];
        uStack_98 = unaff_x20[7];
        local_a0 = unaff_x20[6];
        local_68 = uStack_78;
        FUN_100003c28(&local_68);
        puVar6 = &DAT_100761e40;
        FUN_1000025c4();
        SwiftUI::State::get_wrappedValue((State)(char)puVar6);
        local_a8 = local_88 + 1;
        if (SCARRY8(local_88,1)) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)SoftwareBreakpoint(1,0x1000f5200);
          (*pcVar1)();
        }
        uStack_98 = uStack_78;
        local_a0 = local_80;
        SwiftUI::State::set_wrappedValue((State *)&local_a0,&local_a8,puVar6);
        FUN_1000f5750(&local_80);
        goto LAB_1000f5164;
      }
    }
  }
  uStack_78 = unaff_x20[7];
  local_80 = unaff_x20[6];
  local_a0 = 0;
  puVar7 = &DAT_100761e40;
  FUN_1000025c4(&DAT_100761e40);
  SwiftUI::State::set_wrappedValue((State *)&local_80,&local_a0,puVar7);
  uStack_78 = unaff_x20[1];
  local_80 = *unaff_x20;
  local_a0._0_1_ = 0.175 < (double)uVar3 / 9007199254740992.0;
  SwiftUI::State::set_wrappedValue((State *)&local_80,&local_a0,puVar6);
  uStack_78 = unaff_x20[3];
  local_80 = unaff_x20[2];
  local_a0._0_1_ = 0.1 < (double)uVar4 / 9007199254740992.0;
  SwiftUI::State::set_wrappedValue((State *)&local_80,&local_a0,puVar6);
  uStack_78 = unaff_x20[5];
  local_80 = unaff_x20[4];
  local_a0 = CONCAT71(local_a0._1_7_,0.05 < (double)uVar5 / 9007199254740992.0);
  SwiftUI::State::set_wrappedValue((State *)&local_80,&local_a0,puVar6);
LAB_1000f5164:
  FUN_1000f4c44();
  return;
}

